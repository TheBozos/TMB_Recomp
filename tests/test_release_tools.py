"""Player-facing migration and timing regression checks; no game data required."""
import contextlib
import json
import os
import sys
import tempfile
import io
import subprocess
import tarfile
import unittest
import zipfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import check_timing
import make_release
import tmb_build
from unittest.mock import patch
from types import SimpleNamespace

REQUIRED = (
    'TMB Launcher.exe', 'README.txt', 'CHANGELOG.md', 'LICENSES/TMB_Recomp/LICENSE',
    'LICENSES/BozoEngine/LICENSE', 'source/release.ini', 'kit/kit_manifest.json',
    'kit/python/python.exe', 'source/tools/tmb_build.py', 'source/BozoEngine/CMakeLists.txt',
    'kit/deps/sdl3-src/CMakeLists.txt', 'kit/deps/imgui-src/imgui.cpp',
)


class ReleaseTests(unittest.TestCase):
    def test_retry_drops_failed_feature_checks_after_toolchain_relocation_changes(self):
        with tempfile.TemporaryDirectory() as folder:
            root = Path(folder)
            cache = root / 'CMakeCache.txt'
            cache.write_text('CMAKE_HOME_DIRECTORY:INTERNAL=' + tmb_build.ROOT +
                             '\nBOZO_ENGINE_DIR:PATH=engine\nHAVE_XINPUT_H:INTERNAL=\n', encoding='utf-8')
            (root / 'CMakeFiles').mkdir()
            (root / 'CMakeFiles/old-check').write_bytes(b'failed check')
            stamp = root / '.tmb-toolchain-key'
            stamp.write_text('before relocation fix', encoding='utf-8')
            build = tmb_build.Build.__new__(tmb_build.Build)
            build.cmake_build = folder
            build.disc_dir = folder
            build.args = SimpleNamespace(build_type='Release', debug_info='no')
            build.ffmpeg_root = folder
            build.toolchain_key = lambda: 'relocated compiler'
            build.tool = lambda name: name
            build.elf = lambda: str(root / 'own-elf')
            build.fetch_args = lambda: []
            def configure(_command):
                self.assertFalse(cache.exists())
                self.assertFalse((root / 'CMakeFiles').exists())
            build.run = configure
            build.step_configure()
            self.assertEqual(stamp.read_text(encoding='utf-8').strip(), 'relocated compiler')

    def test_source_export_drains_archive_padding_before_waiting(self):
        with tempfile.TemporaryDirectory() as folder:
            base = Path(folder)
            archive = base / 'source.tar'
            content = b'native source archive\n'
            with tarfile.open(archive, 'w') as tar:
                entry = tarfile.TarInfo('source.txt')
                entry.size = len(content)
                tar.addfile(entry, io.BytesIO(content))
            producer = base / 'producer.py'
            producer.write_text('import sys\nfrom pathlib import Path\n'
                                'sys.stdout.buffer.write(Path(sys.argv[1]).read_bytes())\n'
                                'sys.stdout.buffer.write(bytes(1048576))\n', encoding='utf-8')
            command = [sys.executable, str(producer), str(archive)]
            code = ('import sys; sys.path.insert(0, %r); import make_release; '
                    'make_release.extract_tar_stream(%r, %r, %r)' %
                    (str(ROOT / 'tools'), command, str(base / 'out'), folder))
            subprocess.run([sys.executable, '-c', code], check=True, timeout=15)
            self.assertEqual((base / 'out/source.txt').read_bytes(), content)

    def test_source_cleanup_cannot_escape_the_installation(self):
        with tempfile.TemporaryDirectory() as folder:
            root = Path(folder) / 'source'
            root.mkdir()
            outside = Path(folder) / 'outside'
            outside.mkdir()
            (outside / 'keep.txt').write_bytes(b'outside source')
            (root / 'release_files.txt').write_text('../outside/keep.txt\n', encoding='utf-8')
            with patch.object(tmb_build, 'ROOT', str(root)), self.assertRaises(tmb_build.BuildError):
                tmb_build.remove_stale_sources()
            self.assertEqual((outside / 'keep.txt').read_bytes(), b'outside source')

    def test_update_removes_the_retired_source_component_and_keeps_player_data(self):
        with tempfile.TemporaryDirectory() as folder:
            root = Path(folder) / 'source'
            root.mkdir()
            (root / 'release_files.txt').write_text('tools/kept.py\n', encoding='utf-8')
            for name in ('tools/kept.py', 'tools/removed.py', 'PS2Recomp/runtime.cpp', 'PS2Recomp/__pycache__/old.pyc',
                         'custom/untouched.txt', 'game/save.dat'):
                file = root / name
                file.parent.mkdir(parents=True, exist_ok=True)
                file.write_bytes(b'preserve or retire by ownership')
            with patch.object(tmb_build, 'ROOT', str(root)):
                tmb_build.remove_stale_sources()
            self.assertFalse((root / 'PS2Recomp').exists())
            self.assertFalse((root / 'tools/removed.py').exists())
            for name in ('tools/kept.py', 'custom/untouched.txt', 'game/save.dat'):
                self.assertEqual((root/name).read_bytes(), b'preserve or retire by ownership')

    def test_update_never_follows_a_source_directory_link(self):
        with tempfile.TemporaryDirectory() as folder:
            root = Path(folder) / 'source'
            external = Path(folder) / 'external'
            root.mkdir()
            external.mkdir()
            (root / 'tools').mkdir()
            (root / 'release_files.txt').write_text('tools/kept.py\n', encoding='utf-8')
            (external / 'keep.txt').write_bytes(b'outside source')
            if sys.platform == 'win32':
                import _winapi
                _winapi.CreateJunction(str(external), str(root / 'PS2Recomp'))
                _winapi.CreateJunction(str(external), str(root / 'tools/linked'))
            else:
                (root / 'PS2Recomp').symlink_to(external, target_is_directory=True)
                (root / 'tools/linked').symlink_to(external, target_is_directory=True)
            with patch.object(tmb_build, 'ROOT', str(root)):
                tmb_build.remove_stale_sources()
            self.assertEqual((external / 'keep.txt').read_bytes(), b'outside source')
            self.assertFalse((root / 'PS2Recomp').exists())
            self.assertTrue((root / 'tools/linked').exists())

    @staticmethod
    def release_source(folder, files):
        """A release's source folder: the files, dated as an unzip of the release zip dates them, and its listing."""
        root = Path(folder) / 'source'
        for name, data in files.items():
            (root / name).parent.mkdir(parents=True, exist_ok=True)
            (root / name).write_bytes(data)
        (root / 'release_files.txt').write_text(''.join(n + '\n' for n in sorted(files)) + 'release_files.txt\n',
                                                encoding='utf-8')
        return root

    @staticmethod
    def date(root, ns):
        for p in root.rglob('*'):
            if p.is_file():
                os.utime(p, ns=(ns, ns))

    def settle(self, root, out, now, kit=None):
        with patch.object(tmb_build, 'ROOT', str(root)), contextlib.redirect_stdout(io.StringIO()):
            tmb_build.settle_source_times(str(out), kit, now_ns=now)

    def test_source_dated_in_the_future_is_dated_now(self):
        # Issue 60: the zip's commit time, read as local time west of UTC, is hours ahead; ninja then never settles.
        now = 1_800_000_000 * 10**9
        with tempfile.TemporaryDirectory() as folder:
            root = self.release_source(folder, {'CMakeLists.txt': b'project', 'runtime/a.cpp': b'a'})
            kit = Path(folder) / 'kit'
            (kit / 'deps/sdl3-src').mkdir(parents=True)
            (kit / 'deps/sdl3-src/CMakeLists.txt').write_bytes(b'sdl')
            module = kit / 'ucrt64/share/cmake/Modules/FindPython.cmake'  # build.ninja's input too
            module.parent.mkdir(parents=True)
            module.write_bytes(b'module')
            self.date(root, now + 3 * 3600 * 10**9)
            self.date(kit, now + 3 * 3600 * 10**9)
            out = Path(folder) / 'build'
            out.mkdir()
            self.settle(root, out, now, str(kit))
            for p in (root / 'CMakeLists.txt', root / 'runtime/a.cpp', kit / 'deps/sdl3-src/CMakeLists.txt', module):
                self.assertEqual(p.stat().st_mtime_ns, now)
            record = json.loads((out / tmb_build.SOURCE_TIMES).read_text(encoding='utf-8'))
            self.assertIn('source/runtime/a.cpp', record)
            self.assertIn('deps/sdl3-src/CMakeLists.txt', record)

    def test_first_build_keeps_past_times(self):
        now = 1_800_000_000 * 10**9
        with tempfile.TemporaryDirectory() as folder:
            root = self.release_source(folder, {'runtime/a.cpp': b'a'})
            self.date(root, now - 10**12)
            out = Path(folder) / 'build'
            out.mkdir()
            self.settle(root, out, now)
            self.assertEqual((root / 'runtime/a.cpp').stat().st_mtime_ns, now - 10**12)

    def test_update_dates_changed_files_now_and_restores_unchanged_ones(self):
        # An update unzipped over a game built after the update's commit: its files are older than the build's.
        built, commit, now = 1_800_000_000 * 10**9, 1_799_990_000 * 10**9, 1_800_100_000 * 10**9
        with tempfile.TemporaryDirectory() as folder:
            root = self.release_source(folder, {'runtime/same.cpp': b'same', 'runtime/fixed.cpp': b'old'})
            self.date(root, built - 10**12)
            out = Path(folder) / 'build'
            out.mkdir()
            self.settle(root, out, built)
            (root / 'runtime/fixed.cpp').write_bytes(b'new')
            (root / 'runtime/added.cpp').write_bytes(b'added')
            with open(root / 'release_files.txt', 'a', encoding='utf-8') as f:
                f.write('runtime/added.cpp\n')
            self.date(root, commit)
            self.settle(root, out, now)
            self.assertEqual((root / 'runtime/same.cpp').stat().st_mtime_ns, built - 10**12)
            self.assertEqual((root / 'runtime/fixed.cpp').stat().st_mtime_ns, now)
            self.assertEqual((root / 'runtime/added.cpp').stat().st_mtime_ns, now)

    def test_update_without_a_record_over_a_build_rebuilds_everything(self):
        # 0.5.1 and earlier wrote no record: an update over their build cannot tell what changed.
        commit, now = 1_799_990_000 * 10**9, 1_800_100_000 * 10**9
        with tempfile.TemporaryDirectory() as folder:
            root = self.release_source(folder, {'runtime/a.cpp': b'a'})
            self.date(root, commit)
            out = Path(folder) / 'build'
            (out / 'build').mkdir(parents=True)
            (out / 'build/build.ninja').write_bytes(b'')
            self.settle(root, out, now)
            self.assertEqual((root / 'runtime/a.cpp').stat().st_mtime_ns, now)

    def test_checkout_is_left_alone(self):
        now = 1_800_000_000 * 10**9
        with tempfile.TemporaryDirectory() as folder:
            root = Path(folder) / 'source'
            root.mkdir()
            (root / 'CMakeLists.txt').write_bytes(b'project')
            os.utime(root / 'CMakeLists.txt', ns=(now + 10**12, now + 10**12))
            self.settle(root, Path(folder), now)
            self.assertEqual((root / 'CMakeLists.txt').stat().st_mtime_ns, now + 10**12)
            self.assertFalse((Path(folder) / tmb_build.SOURCE_TIMES).exists())

    def test_engine_is_a_pinned_release(self):
        # BozoEngine comes from its releases (cmake/bozo_engine.json, fetched by cmake/bozo_engine_fetch.cmake), no
        # longer from a submodule.
        self.assertFalse((ROOT / '.gitmodules').exists())
        pin = json.loads((ROOT / 'cmake/bozo_engine.json').read_text(encoding='utf-8'))
        self.assertRegex(pin['version'], r'^[0-9]+\.[0-9]+\.[0-9]+$')
        self.assertRegex(pin['sha256'], r'^[0-9a-f]{64}$')
        fetch = (ROOT / 'cmake/bozo_engine_fetch.cmake').read_text(encoding='utf-8')
        self.assertIn('EXPECTED_HASH SHA256=${bozo_engine_sha256}', fetch)
        self.assertIn('/BozoEngine/', (ROOT / '.gitignore').read_text(encoding='utf-8').splitlines())

    def test_migration_zip_supports_the_existing_installation_layout(self):
        with tempfile.TemporaryDirectory() as folder:
            stage = Path(folder) / 'stage'
            for name in REQUIRED:
                file = stage / name
                file.parent.mkdir(parents=True, exist_ok=True)
                file.write_bytes(b'native test fixture\n')
            release = make_release.Release.__new__(make_release.Release)
            release.stage = str(stage)
            release.migration_zip = str(Path(folder) / 'TMB_Recomp-0.4.0.zip')
            release.zip_time = lambda: (2026, 11, 5, 12, 0, 0)
            release.step_migration_zip()
            self.assertTrue(make_release.sha256_matches(release.migration_zip))
            self.assertEqual(make_release.verify_zip(release.migration_zip, top='TMB_Recomp'), [])
            self.assertTrue(make_release.verify_zip(release.migration_zip))
            with zipfile.ZipFile(release.migration_zip) as archive:
                self.assertEqual({n.split('/')[0] for n in archive.namelist()}, {'TMB_Recomp'})
                for name in REQUIRED:
                    self.assertEqual(archive.read('TMB_Recomp/' + name), (stage / name).read_bytes())
            with zipfile.ZipFile(release.migration_zip, 'a') as archive:
                archive.writestr('TMB_Recomp/source/PS2Recomp/runtime.cpp', b'retired runtime')
            self.assertTrue(any('retired runtime' in error for error in
                                make_release.verify_zip(release.migration_zip, top='TMB_Recomp')))

    def test_release_rejects_game_executables(self):
        with tempfile.TemporaryDirectory() as folder:
            path = Path(folder) / 'bad.zip'
            with zipfile.ZipFile(path, 'w') as archive:
                for name in REQUIRED:
                    archive.writestr('TMB_Recomp_Bozo/' + name, b'fixture')
                archive.writestr('TMB_Recomp_Bozo/source/hidden.dat', b'\x7fELF' + b'\0' * 100)
            self.assertTrue(any('an ELF file' in error for error in make_release.verify_zip(path)))


class TimingTests(unittest.TestCase):
    LOG = '''[tmb:clock] frame 300: EE 5.000 s, PC 5.000 s, debt 0.0 ms; ticks 2880000 fields 300
[tmb:clock] frame 600: EE 10.000 s, PC 10.000 s, debt 0.0 ms; ticks 5760000 fields 600
[mpeg:clock] picture 0 at 0.000 s
[mpeg:clock] picture 30 at 1.001 s
[mpeg:clock] picture 60 at 2.002 s
'''

    def test_normal_game_speed(self):
        self.assertTrue(all(line.startswith('PASS:') for line in check_timing.check(self.LOG)))

    def test_fast_menus_fail_even_if_the_picture_rate_is_normal(self):
        log = self.LOG.replace('ticks 5760000 fields 600', 'ticks 8640000 fields 900')
        self.assertTrue(any(line.startswith('FAIL: menu') for line in check_timing.check(log)))

    def test_double_speed_movies_fail_independently(self):
        log = self.LOG.replace('at 2.002 s', 'at 1.5015 s')
        self.assertTrue(any(line.startswith('FAIL: movie') for line in check_timing.check(log)))

    def test_missing_measurements_are_not_a_pass(self):
        self.assertTrue(check_timing.check('')[0].startswith('FAIL:'))


if __name__ == '__main__':
    unittest.main()
