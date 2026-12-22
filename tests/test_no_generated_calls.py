"""The port reaches the game's functions through tmb::original only: a player's build (TMB_NO_GENERATED) has no recompiled
code, and a generated function called straight stops the game (0.12.0: the pause menu and Options, issue 168)."""
import re
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PORT = sorted(p for d in ('runtime', 'bozo') for p in (ROOT / d).rglob('*') if p.suffix in ('.cpp', '.h'))
GENERATED = re.compile(r'\b[A-Za-z_]\w*_0x([0-9a-f]{5,8})\b')
MEMORY = r'(?:rdram|ram|memory)'


def code(path):
    return re.sub(r'//[^\n]*|/\*.*?\*/', '', path.read_text(encoding='utf-8'), flags=re.S)


class NoGeneratedCallsTests(unittest.TestCase):
    def test_called_through_original(self):
        # A guest function's call: (memory, context, runtime). tmb_original.h holds the one straight call.
        call = re.compile(r'\b([\w:]+)\s*\(\s*(?:\w+(?:\.|->))?' + MEMORY + r'\s*,\s*&?\s*(?:ctx|copy|copied|original)\s*,\s*(?:rt|runtime)\s*\)')
        pointers = re.compile(r'\bvoid\s*\(\*\s*(\w+)\)\s*\(\s*uint8_t\s*\*|\bRecompiledFunction\s+(\w+)')
        bad = []
        for path in PORT:
            if path.name == 'tmb_original.h':
                continue
            text = code(path)
            names = {a or b for a, b in pointers.findall(text)}
            bad += ['%s: %s' % (path.name, m.group(0)) for m in call.finditer(text)
                    if m.group(1) in names or GENERATED.fullmatch(m.group(1))]
        self.assertEqual(bad, [])

    def test_every_one_is_decompiled(self):
        routine = re.compile(r'\bTMB_(?:ROUTINE|REPLACED|SHARED)\w*\(\s*0x([0-9a-fA-F]+)')
        have = {int(a, 16) for p in (ROOT / 'decomp').rglob('*.cpp') for a in routine.findall(p.read_text(encoding='utf-8'))}
        named = {(int(m.group(1), 16), m.group(0)) for p in PORT for m in GENERATED.finditer(code(p))}
        self.assertGreater(len(named), 20)
        self.assertEqual(sorted(n for a, n in named if a not in have), [])


if __name__ == '__main__':
    unittest.main()
