"""The saved answers to SDL's configure checks are for the pinned kit and SDL, and used with nothing else."""
import json
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import make_build_kit
import sdl_checks

ENGINE = str(ROOT / 'BozoEngine')


def pinned_versions():
    pins = json.loads((ROOT / 'tools' / 'build_kit_packages.json').read_text(encoding='utf-8'))
    return {p['name']: p['version'] for p in pins['packages']}


class SdlChecksTests(unittest.TestCase):
    def test_saved_for_the_pinned_kit(self):
        # Fails after the kit's packages, KIT_VERSION or BozoEngine's SDL moved: run tools/sdl_checks.py again.
        expected = sdl_checks.make_key(pinned_versions(), make_build_kit.KIT_VERSION, ENGINE)
        self.assertIsNotNone(expected)
        self.assertEqual(sdl_checks.saved_key(), expected)

    def test_used_only_with_that_kit(self):
        with tempfile.TemporaryDirectory() as kit:
            self.assertFalse(sdl_checks.usable(ENGINE, kit))  # no manifest
            versions = pinned_versions()

            def manifest(kit_version=make_build_kit.KIT_VERSION, **changed):
                packages = {n: {'version': v} for n, v in dict(versions, **changed).items()}
                Path(kit, 'kit_manifest.json').write_text(json.dumps(
                    {'kit_version': kit_version, 'toolchain': {'msys2_packages': packages}}), encoding='utf-8')
                return sdl_checks.usable(ENGINE, kit)
            self.assertTrue(manifest())
            self.assertFalse(manifest(gcc='0.0.0-1'))
            self.assertFalse(manifest(headers='0.0.0-1'))
            self.assertFalse(manifest(kit_version=0))
            # Kit 2 has kit 3's toolchain: its answers too, for the same packages only.
            self.assertTrue(manifest(kit_version=2))
            self.assertFalse(manifest(kit_version=2, gcc='0.0.0-1'))


if __name__ == '__main__':
    unittest.main()
