#!/usr/bin/env python3
"""sdl_checks: SDL's configure-time checks, answered once for the build kit the game is built with on Windows.

SDL's CMake files compile about 180 small programs one after the other to learn what the compiler and its headers have:
most of a first build's configure step. The build kit's compiler, headers and SDL are pinned (tools/make_build_kit.py,
tools/build_kit_packages.json, BozoEngine's SDL3 release), so its answers are too: cmake/sdl_checks.cmake holds them,
and tools/tmb_build.py gives it to CMake (-C) when the kit is exactly the one it was made with. Any other toolchain runs
the checks: a full MSYS2 has more headers than the kit (iconv.h), a Linux PC its own libraries.

  python tools/sdl_checks.py <build folder> --kit <folder>

writes cmake/sdl_checks.cmake from a build folder that tools/tmb_build.py --kit <folder> --no-saved-checks configured.
Do it after moving the kit's packages, changing the files it leaves out (KIT_VERSION), or moving SDL:
tests/test_sdl_checks.py fails until then. Standard library only.
"""
import argparse
import hashlib
import json
import os
import re
import sys

ROOT = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
SAVED = os.path.join(ROOT, 'cmake', 'sdl_checks.cmake')
# What a check's answer can come from: the compiler, the linker, the headers and the import libraries.
PACKAGES = ('binutils', 'crt', 'gcc', 'headers', 'winpthreads')
# Older kits whose toolchain files are a later kit's: {their KIT_VERSION: the later one}. 3 only added realesrgan/.
SAME_TOOLCHAIN = {2: 3}


def sdl_key(engine):
    """BozoEngine's SDL3: the pinned archive and the options it is built with."""
    with open(os.path.join(engine, 'runtime', 'CMakeLists.txt'), encoding='utf-8') as f:
        text = f.read()
    lines = re.findall(r'^\s*set\(SDL_\w+ \w+ CACHE BOOL', text, re.M)
    archive = re.search(r'FetchContent_Declare\(SDL3\s+URL (\S+)\s+URL_HASH (\S+)', text)
    if not lines or not archive:
        return None
    return hashlib.sha256('\n'.join([l.strip() for l in lines] + list(archive.groups())).encode()).hexdigest()[:16]


def make_key(versions, kit_version, engine):
    """What the answers are for, from every package's version; None if a part is not known."""
    sdl = sdl_key(engine)
    if not sdl or any(p not in versions for p in PACKAGES):
        return None
    return {'kit_version': kit_version, 'packages': {p: versions[p] for p in PACKAGES}, 'sdl': sdl}


def key(engine, kit):
    try:
        with open(os.path.join(kit, 'kit_manifest.json'), encoding='utf-8') as f:
            m = json.load(f)
        version = SAME_TOOLCHAIN.get(m['kit_version'], m['kit_version'])
        return make_key({n: i['version'] for n, i in m['toolchain']['msys2_packages'].items()}, version, engine)
    except (OSError, ValueError, KeyError, TypeError, AttributeError):
        return None


def saved_key(path=SAVED):
    try:
        with open(path, encoding='utf-8') as f:
            return json.loads(re.search(r'^# made for: (.*)$', f.read(), re.M).group(1))
    except (OSError, ValueError, AttributeError):
        return None


def usable(engine, kit, path=SAVED):
    k = key(engine, kit)
    return k is not None and k == saved_key(path)


def answers(build):
    """{variable: answer} of the checks SDL's own CMake files made in a configured build folder."""
    with open(os.path.join(build, 'CMakeFiles', 'CMakeConfigureLog.yaml'), encoding='utf-8', errors='replace') as f:
        events = f.read().split('\n  -\n')
    with open(os.path.join(build, 'CMakeCache.txt'), encoding='utf-8', errors='replace') as f:
        cache = dict(re.findall(r'^([^#/\s:][^:\n]*):INTERNAL=(.*)$', f.read(), re.M))
    out = {}
    for e in events:
        variable = re.search(r'^      variable: "([^"]+)"\n      cached: true', e, re.M)
        if 'kind: "try_compile-v1"' in e and 'sdl3-src/' in e and variable and variable.group(1) in cache:
            value = cache[variable.group(1)]
            if value not in ('', '0', '1', 'TRUE', 'FALSE'):
                raise SystemExit('%s: not a yes or no: %s' % (variable.group(1), value))
            out[variable.group(1)] = value
    return out


def write(build, k, path=SAVED):
    found = answers(build)
    if len(found) < 100:
        raise SystemExit('only %d checks in %s: configure it afresh with --no-saved-checks' % (len(found), build))
    with open(path, 'w', encoding='utf-8', newline='\n') as f:
        f.write('# Made by tools/sdl_checks.py: do not edit. SDL\'s configure checks, answered for this build kit and SDL only.\n'
                '# made for: %s\n' % json.dumps(k, sort_keys=True))
        for name in sorted(found):
            f.write('set(%s "%s" CACHE INTERNAL "")\n' % (name, found[name]))
    return len(found)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('build', help='the CMake build folder (<out>/build)')
    ap.add_argument('--kit', required=True, help='the build kit it was configured with')
    ap.add_argument('--engine', default=os.path.join(ROOT, 'BozoEngine'))
    ap.add_argument('--out', default=SAVED)
    a = ap.parse_args()
    k = key(a.engine, a.kit)
    if not k:
        sys.exit('the kit\'s package versions or the engine\'s SDL3 are not known')
    print('%d checks written to %s' % (write(a.build, k, a.out), a.out))


if __name__ == '__main__':
    main()
