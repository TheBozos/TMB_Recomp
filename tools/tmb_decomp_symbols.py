#!/usr/bin/env python3
"""The game's named data objects, from SCUS_971.01's symbol table (the ELF is not stripped), as a C++ header.

    tools/tmb_decomp_symbols.py <SCUS_971.01> decomp/src/symbols.h

Every OBJECT symbol with an address becomes `constexpr Symbol name{address, size}` in tmb::decomp::symbols, and so does
every file static the compiler left as a local NOTYPE symbol in a data section (its size: up to the next symbol). A name
the ELF gives more than one object (a static in several files) gets its address appended; a name C++ cannot take
(clutMod.924, _12FodderDriver$s_points) has its other characters replaced. decomp/README.md, "Naming".
"""
import bisect
import os
import re
import struct
import sys


DATA_SECTIONS = {'.data', '.sdata', '.bss', '.sbss', '.rodata', '.lit4', '.lit8'}


def objects(path):
    """The OBJECT symbols, and the file statics GCC left as NOTYPE locals in the data sections (no size there: each
    runs to the next symbol or its section's end)."""
    d = open(path, 'rb').read()
    shoff, = struct.unpack_from('<I', d, 0x20)
    shentsize, shnum, shstrndx = struct.unpack_from('<HHH', d, 0x2e)
    secs = [struct.unpack_from('<IIIIIIIIII', d, shoff + i * shentsize) for i in range(shnum)]
    shstr = secs[shstrndx][4]
    secname = lambda o: d[shstr + o:d.index(b'\0', shstr + o)].decode()
    symtab = [s for s in secs if s[1] == 2][0]  # SHT_SYMTAB
    strtab = secs[symtab[6]][4]
    out, notype, starts = [], [], {}
    for i in range(symtab[5] // 16):
        name_o, value, size, info, other, shndx = struct.unpack_from('<IIIBBH', d, symtab[4] + i * 16)
        if not value:
            continue
        name = d[strtab + name_o:d.index(b'\0', strtab + name_o)].decode(errors='replace')
        section = secname(secs[shndx][0]) if 0 < shndx < len(secs) else ''
        starts.setdefault(shndx, set()).add(value)
        if info & 0xf == 1:  # STT_OBJECT
            out.append((value, size, name, section, True))
        elif info & 0xf == 0 and info >> 4 == 0 and section in DATA_SECTIONS and re.fullmatch(r'[A-Za-z_][\w.$]*', name):
            notype.append((value, name, section, shndx))
    objects_at = {o[0] for o in out}
    for value, name, section, shndx in notype:
        if value in objects_at:
            continue
        sec = secs[shndx]
        following = [a for a in starts[shndx] if a > value]
        end = min(following) if following else sec[3] + sec[5]
        out.append((value, end - value, name, section, False))
    return sorted(set(out))


def named(objs):
    """(value, size, identifier, name, section) for each: a name more than one OBJECT has gets its address appended,
    and so does a static's that any other symbol has (the OBJECTs' identifiers stay as they were)."""
    objects_count, all_count = {}, {}
    for value, size, name, section, is_object in objs:
        i = identifier(name)
        all_count[i] = all_count.get(i, 0) + 1
        if is_object:
            objects_count[i] = objects_count.get(i, 0) + 1
    owners = {}  # decomp/symbol_owners.txt: the module a shared static name belongs to
    path = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'decomp', 'symbol_owners.txt')
    if os.path.exists(path):
        for line in open(path, encoding='utf-8'):
            w = line.split()
            if len(w) == 2 and not w[0].startswith('#'):
                owners[int(w[0], 16)] = w[1]
    out = []
    for value, size, name, section, is_object in objs:
        i = identifier(name)
        unique = objects_count[i] == 1 if is_object else all_count[i] == 1
        out.append((value, size, i if unique else f'{i}_{owners[value]}' if value in owners else f'{i}_{value:x}',
                    name, section))
    return out


# Names the C++ side already has (macros of the C library, keywords).
RESERVED = {'errno', 'stdin', 'stdout', 'stderr', 'environ', 'new', 'delete', 'this', 'class', 'default', 'union',
            'register', 'signed', 'unsigned', 'int', 'float', 'char', 'short', 'long', 'double', 'auto', 'template',
            'operator', 'friend', 'private', 'public', 'protected', 'virtual', 'typename', 'namespace', 'using',
            'assert', 'min', 'max', 'NULL', 'EOF', 'abs'}


def identifier(name):
    # GCC 2's class statics: _<len><Class>$<member>
    m = re.fullmatch(r'_(\d+)(\w+)\$(\w+)', name)
    if m and int(m.group(1)) == len(m.group(2)):
        name = f'{m.group(2)}_{m.group(3)}'
    name = re.sub(r'\W', '_', name)
    if name in RESERVED:
        return name + '_'
    # A leading underscore is the C library's (its macros: __mb_cur_max) or a digit no identifier starts with.
    return 'o' + name if name[0] == '_' or name[0].isdigit() else name


class Symbols:
    """The objects by address, under their identifiers in symbols.h."""

    def __init__(self, elf):
        self.objs = [(value, max(size, 1), ident) for value, size, ident, _, _ in named(objects(elf))]
        self.keys = [o[0] for o in self.objs]
        self.address = {ident: value for value, _, ident in self.objs}

    def name(self, address):
        """(identifier, offset) of the object holding the address, or (None, address)."""
        i = bisect.bisect_right(self.keys, address) - 1
        if i >= 0:
            value, size, ident = self.objs[i]
            if address < value + size:
                return ident, address - value
        return None, address


def main(elf, out):
    objs = named(objects(elf))
    lines = ['// TMB decompilation: the game\'s named data objects, from SCUS_971.01\'s symbol table.',
             '// Generated by tools/tmb_decomp_symbols.py: do not edit (decomp/src/globals.h holds the hand-written notes).',
             '#pragma once', '', '#include <cstdint>', '', 'namespace tmb::decomp::symbols', '{',
             '    struct Symbol', '    {', '        uint32_t address, size;',
             '        constexpr operator uint32_t() const { return address; }', '    };', '']
    for value, size, ident, name, section in objs:
        note = f' // {name}' if ident != name else ''
        lines.append(f'    constexpr Symbol {ident}{{0x{value:06x}, {size}}};{note}')
    lines += ['}', '']
    open(out, 'w', newline='\n').write('\n'.join(lines))
    print(f'{len(objs)} objects -> {out}')


if __name__ == '__main__':
    main(*sys.argv[1:3])
