# Release checklist: BozoEngine-only TMB

Use a scratch `PS2X_USER_DIR` for every automated run. Keep game data and generated code out of Git and release ZIPs.
Publication is separate from a successful build; this checklist records what was actually verified.

v0.14.0 was published on 2026-12-31 (01:54 UTC) after tagged CI and the owner's release request: ultrawide, the wide
menus, intros and pauses, and the online sound fix (PR 199 to 202). Its draft assets were checked before publication, and
the public update after it:
- all six files match their SHA-256; the bozo ZIP and the Linux archive pass the package audit;
- Windows: a clean install in a path with a space and an accent was built by the launcher (stopped and resumed), played
  and closed with exit code 0; the 0.13.1 install took the update, rebuilt and played, its player files kept, and its
  `tmb.exe` is the clean install's; the 1P and 4P records are 0.13.1's; Options and the pauses of 1 to 4 players open;
  1P at 21:9, 32:9 and 48:9 and 2P at 21:9 (menu, match, pause) were looked at. After publication an installed 0.13.1
  updated itself from GitHub to the same files;
- online on one PC, the players on different widescreen settings, memory compared every 8 frames: 2 players for 9,500
  frames and 4 for 6,500 without a desync;
- the AppImage on Arch without compiler, Python or headers: set up as RecompLauncher does and by hand, over 0.13.1's
  folder, by the launcher's own test and with `--play`; both installs are the same `tmb` and its records are Windows';
- Linux: the archive in an Ubuntu 24.04 container without a graphics card was built by the launcher (stopped and
  resumed), played 60 s and closed with exit code 0; its records are 0.13.1's; Options and the pauses of 1, 2 and 4
  players open; 1P at 21:9 and 2P at 32:9 were looked at;
- not tested: a real Steam Deck, a session between two real PCs, a Linux PC with a graphics card, the level intros of
  every level and driver.

v0.13.1 was published on 2026-12-30 (19:53 UTC) after tagged CI and the owner's release request; the first release whose
AppImage RecompLauncher can set up (PR 196, 197, 198). Its draft assets were checked before publication, and the public
update after it:
- all six files match their SHA-256; the bozo ZIP and the Linux archive pass the package audit;
- Windows: a clean install in a path with a space and an accent was built by the launcher (stopped at 42 % and resumed),
  played and closed with exit code 0; the 0.13.0 install took the update, rebuilt and played, its player files kept, and
  its `tmb.exe` is the clean install's; the 1P and 4P records are 0.13.0's. After publication an installed 0.13.0 updated
  itself from GitHub to the same files, and a hosted 2P session ran 2,400 frames without a desync. Options and the pauses
  of 1 to 4 players were looked at on the first draft (81629d1), whose game code is the same;
- the AppImage on Arch without compiler, Python or headers: unpacked by RecompLauncher's own reader, prepared through
  `recomplauncher.json` in 5 min 25 s and started by it; also started by hand, over 0.13.0's folder, by the launcher's
  own test and with `--play`; both installs are the same `tmb` byte for byte and its records are the Windows ones;
- Linux: the archive in an Ubuntu 24.04 container without a graphics card was built by the launcher (stopped and
  resumed), played 60 s and closed with exit code 0; its records are 0.13.0's; Options and the pauses of 1 and 4 players
  open. The 2-player pause was not reached there: that match was over before it;
- known: the launcher's Settings page is a little taller than a small window and covers the bottom line, as in 0.13.0;
- not tested: a real Steam Deck, the RecompLauncher application itself, and a Linux PC with a graphics card.

v0.13.0 was published on 2026-12-30 after tagged CI and the owner's release request; the first release with the AppImage
(PR 188, 189). Its draft assets were checked before publication, and the public update after it:
- all six files match their SHA-256; the bozo ZIP and the Linux archive pass the package audit; both player ZIPs carry
  the same 10,541 files;
- Windows: a clean install in a path with a space and an accent was built by the launcher (stopped at 40 % and resumed),
  played and closed with exit code 0; the 0.12.5 install took the update, rebuilt and played, its player files kept, and
  its `tmb.exe` is the clean install's; the 1P and 4P records are 0.12.5's; Options and the pauses of 1, 2 (player 2),
  3 (player 3) and 4 players (players 1 and 4) open with their pages; a hosted 2P session ran 2,400 frames without a
  desync. After publication an installed 0.12.5 updated itself from GitHub to the same files;
- Linux: the archive in an Ubuntu 24.04 container without a graphics card passes `--self-check`, was built by the
  launcher (stopped and resumed), played 60 s and closed with exit code 0; its records are 0.12.5's; Options and the
  pauses of 1, 2 (player 2) and 4 players (player 4) open;
- the AppImage in an Arch container without compiler, Python or headers, through a real FUSE mount: built by the launcher
  (stopped and resumed), played 60 s, exit code 0; a second install elsewhere is the same `tmb` byte for byte; `--play`
  starts the game; its 1P and 4P records are the Windows ones; Options and the 1P pause open. A newer AppImage over an
  older folder, an older one and an unpacking cut short were tested on the test builds;
- not tested: a real Steam Deck, and a Linux PC with a graphics card.

v0.12.5 was published on 2026-12-28 (12:26 UTC) after tagged CI and the owner's release request, to move TMB to
BozoEngine 0.7.112. The tag was moved once before any draft existed: its first build stopped at the audit, which took
the engine's compiled Linux objects for game files (PR 185). Its draft assets were checked before publication, and the
published files are the checked ones:
- all four files match their SHA-256; the bozo ZIP and the Linux archive pass the package audit; both player ZIPs carry
  the same 10,540 entries;
- TMB's own menus (a window build, scripted pads, pictures looked at): Options and its pages; on Windows the pauses of
  1, 2 (player 2), 3 (player 3) and 4 players (players 1 and 4), on Linux those of 1, 2 (player 2) and 4 players
  (player 4), the match going on after;
- Windows: a fresh install in a path with a space and an accent was built by the launcher's self-test with only the
  bundled kit (stopped at compile 40 % and resumed; 1:35), played 25 s and exited with code 0; a built v0.12.4 install
  was updated by its own updater, Play rebuilt it and started the game, the player's files were kept;
- both installs have byte-identical `tmb.exe` and `tmb-headless.exe`; the two played each other online for 2,400 frames,
  and joins while the guest, then the host, was in the 88 s story movie: 0 desyncs each time;
- the 1P and 4P records are new (6004df24c460, 85f03a56d5e5): the pads' R1 and L2 pressure bytes changed places in RAM,
  and the renderer is no longer built with FMA, which moves the last digits of the draw lists. With the old pad order
  put back, RAM, sound, calls and timing are 0.12.4's in every frame;
- Linux: the archive in an Ubuntu 24.04 container without a graphics card passes `--self-check`, was built by the
  launcher's self-test (stopped and resumed; 5:01), played 60 s and exited with code 0; in the 1P and 4P records RAM,
  sound, calls and timing are Windows' in every frame, the draw lists differ in their last digits (GCC 13's FMA);
- not tested: Intel graphics, where the engine now blends in the shaders, and a Linux PC with a graphics card;
- after publication: a fresh v0.12.4 folder updated itself from the public release; its files equal the tested ones.

v0.12.4 was published on 2026-12-24 (14:48 UTC) after tagged CI and the owner's release request, to fix Darkside's
special (issue 175) and joining during a long movie. Its draft assets were checked locally before publication, and the
published files are the checked ones:
- all four files match their SHA-256; the bozo ZIP and the Linux archive pass the package audit; both player ZIPs carry
  the same 10,067 entries;
- the two fixes, in the installed game: Darkside's special fired in a story match, its blur drawn, the match going on;
  a join while the guest, then the host, was in the 88 s story movie: 0 desyncs both times;
- TMB's own menus (a window build, scripted pads, pictures looked at): Options and its pages; on Windows the pauses of
  1, 2 (player 2), 3 (player 3) and 4 players (players 1 and 4), on Linux those of 1, 2 (player 2) and 4 players
  (player 4), the match going on after;
- Windows: a fresh install in a path with a space and an accent was built by the launcher's self-test with only the
  bundled kit (stopped at compile 40 % and resumed), played 25 s and exited with code 0; a built v0.12.3 install was
  updated by its own updater, Play rebuilt it and started the game, the player's files were kept;
- both installs have byte-identical `tmb.exe` and `tmb-headless.exe`; the 1P and 4P records are 0.12.0's; the two played
  each other online for 2,400 frames: 0 desyncs;
- Linux: the archive in an Ubuntu 24.04 container without a graphics card passes `--self-check`, was built by the
  launcher's self-test (stopped and resumed), played 60 s and exited with code 0 (10:19 in all); the 1P and 4P records
  are 0.12.0's. Darkside's special was not fired there, and no Linux PC with a graphics card was tested;
- after publication: a fresh v0.12.3 folder updated itself from the public release; its files equal the tested ones.

v0.12.3 was published on 2026-12-23 (00:32 UTC) after tagged CI and the owner's release request, to fix the two pause
bugs 0.12.2 lists as known. Its draft assets were checked locally before publication, and the published files are the
checked ones:
- all four files match their SHA-256; the bozo ZIP passes the package audit; both player ZIPs carry the same 10,060
  entries;
- TMB's own menus (a window build, scripted pads, pictures looked at): Options and its pages; on Windows the pauses of
  1, 2 (player 2), 3 (player 3) and 4 players (players 1 and 4), with PC SETTINGS and Video, the match going on after;
  on Linux those of 1, 2 (player 2) and 4 players (player 4);
- Windows: a fresh install in a path with a space and an accent was built by the launcher's self-test with only the
  bundled kit (stopped at compile 40 % and resumed), played 25 s and exited with code 0; a built v0.12.2 install was
  updated by its own updater, Play rebuilt it and started the game, the player's files were kept;
- both installs have byte-identical `tmb.exe` and `tmb-headless.exe`; the 1P and 4P records are 0.12.0's; the two played
  each other online for 2,400 frames: 0 desyncs;
- Linux: the archive in an Ubuntu 24.04 container without a graphics card passes `--self-check`, was built by the
  launcher's self-test (stopped and resumed) in 8:49, played 60 s and exited with code 0; the 1P and 4P records are
  0.12.0's. No Linux PC with a graphics card was tested;
- after publication: a fresh v0.12.2 folder updated itself from the public release; its files equal the tested ones.

v0.12.2 was published on 2026-12-22 (22:48 UTC) after tagged CI and the owner's release request, to fix 0.12.0's and
0.12.1's stop at the pause menu and Options (issue 168). Its draft assets were checked locally before publication, and
the published files are the checked ones:
- all four files match their SHA-256; the bozo ZIP passes the package audit; both player ZIPs carry the same 10,060
  entries;
- TMB's own menus, now part of a release's checks (a window build, scripted pads, pictures looked at): Options and the
  1P pause open, their PC SETTINGS, Video, Cheats and Save States pages draw, the match goes on after; on Windows and
  on Linux. In a 2P co-op match player 2's pause and its pages open;
- known and not fixed, the same in 0.11.0: pausing a 4P match stops the game (an unhandled error), and the 2P pause's
  text is stretched and runs off the bottom of the screen;
- Windows: a fresh install in a path with a space and an accent was built by the launcher's self-test with only the
  bundled kit (stopped at compile 40 % and resumed), played 25 s and exited with code 0; a built v0.12.1 install was
  updated by its own updater, Play rebuilt it and started the game, the player's files were kept;
- both installs have byte-identical `tmb.exe` and `tmb-headless.exe`; the 1P and 4P records are 0.12.0's; the two played
  each other online for 2,400 frames: 0 desyncs;
- Linux: the archive in an Ubuntu 24.04 container without a graphics card passes `--self-check`, was built by the
  launcher's self-test (stopped and resumed) in 8:52, played 60 s and exited with code 0; the 1P and 4P records are
  0.12.0's. No Linux PC with a graphics card was tested;
- after publication: a fresh v0.12.1 folder updated itself from the public release; its files equal the tested ones.

v0.12.1 was published on 2026-12-22 (13:32 UTC) after tagged CI and the owner's release request. Its draft assets were
checked locally before publication, and the published files are the checked ones:
- all four files match their SHA-256; the bozo ZIP passes the package audit; both player ZIPs carry the same 10,059
  entries;
- Windows: a fresh install in a path with a space and an accent, with a scratch APPDATA, was built from the disc by the
  launcher's self-test with only the bundled kit in 3:30 (stopped at compile 40 % and resumed, another build running
  beside it), played 25 s and exited with code 0;
- a built v0.12.0 install was updated by its own updater to 0.12.1 (from a local server); Play rebuilt it (3:11, the
  other build beside it) and started the game; the player's files were kept;
- both installs have byte-identical `tmb.exe` and `tmb-headless.exe`; the headless 1P (9,500 frames) and 4P (20,000
  frames) routes record byte-identically to 0.12.0's; the two played each other online for 2,400 frames: 0 desyncs;
- the release's fix was checked before tagging: a guest with another executable is refused, told why while its game
  runs, and its game goes on;
- Linux: the archive in an Ubuntu 24.04 container without a graphics card, in a path with a space and an accent, passes
  `--self-check`; the launcher's self-test built it from the disc (stopped and resumed) in 8:49 on a small server,
  played 60 s and exited with code 0; the 1P and 4P records are 0.12.0's. No Linux PC with a graphics card was tested;
- after publication: a fresh v0.12.0 folder updated itself from the public release; its files equal the tested ones.

v0.12.0 was published on 2026-12-22 (03:35 UTC) after a trial run of the release workflow, tagged CI and the owner's
release request. Its draft assets were checked locally before publication, and the published files are the checked ones:
- all four files match their SHA-256; the bozo ZIP and the Linux archive pass the package audit;
- Windows: a fresh install in a path with an accent, with a scratch APPDATA, was built from the disc by the launcher's
  self-test with only the bundled kit in 4:15 (stopped at compile 40 % and resumed), played 25 s and exited with code 0;
- a built v0.11.0 install was updated by its own updater to 0.12.0 (from a local server); Play rebuilt it (3:00) and
  started the game; the player's files were kept;
- both installs have byte-identical `tmb.exe` and `tmb-headless.exe`; the headless 1P (9,500 frames) and 4P (20,000
  frames) routes record byte-identically to the recompiled original's; the two joined each other online (level 13, 4,740
  frames): 0 desyncs, the pictures identical to the reference's;
- after publication: a fresh v0.11.0 folder updated itself from the public release; its files equal the tested ones;
- `--rebuild-test` ends the game itself after 30 s, so its last screenshot shows "The game closed unexpectedly, exit
  code 1": not a crash;
- Linux, checked after publication: the released archive in an Ubuntu 24.04 container without a graphics card, in a
  path with a space and an accent. `--self-check` passes; the launcher's self-test built it from the disc (stopped at
  compile 40 % and resumed, 13 min on a small server), played 60 s and exited with code 0; the headless 1P and 4P
  routes record byte-identically to the earlier Linux build's. No Linux PC with a graphics card has been tested.

v0.11.0 was published on 2026-12-16 (21:46 UTC) after tagged CI and the owner's release request. Its draft assets were
checked locally before publication:
- all three player packages match their SHA-256; both Windows ZIPs carry the same 8,751-entry payload and the bozo ZIP
  passes the package audit; the bridge is in every package;
- the release's change (BozoEngine 0.7.79: the Online co-op tab opens with a gold "Experimental" line, #364) was seen
  in the game's F2 window at 1280 x 960; the headless 1P route records byte-identically to 0.7.59, 0.7.71 and 0.7.78;
- Windows: a fresh install in a path with an accent, with a scratch APPDATA, was built from the disc by the launcher's
  self-test with only the bundled kit (stopped at compile 40 % and resumed), played 30 s and exited with code 0;
- after publication: the v0.10.0 install was updated by its own updater to 0.11.0; Play rebuilt it (3:30) and started
  the game; its memory cards were kept;
- not checked for this release: the Linux archive's self-test (Docker).

v0.10.0 was published on 2026-12-16 (20:40 UTC) after tagged CI and the owner's release request. Its draft assets were
checked locally before publication, and the published files are the checked ones:
- the first two v0.10.0 tags' runs failed in their Linux job, before any draft: the build kit's pin check did not read
  the invite bridge's hash in BozoEngine's `set(bozo_wyrmyon_sha256 ...)` and its Linux kit took the Windows DLL (#146),
  then the package audit refused the Linux bridge as an ELF file (#147). A test run of the release workflow on #147's
  branch passed both jobs; the tag was moved to its merge (25fcb60) and the run passed;
- all three player packages match their SHA-256; both Windows ZIPs carry the same 8,751-entry payload (the migration
  ZIP under `TMB_Recomp/`) and the bozo ZIP passes the package audit; the bridge is in every package's
  `kit/deps/wyrmyon-src` (`wyrmyon_link_udp.dll`, the Linux archive's `libwyrmyon_link_udp.so`) with its licence;
- the engine bump (0.7.71 to 0.7.78) was checked before tagging: the headless 1P route (`ch1p_frames.txt`, 9,500
  frames, deterministic) records byte-identically to 0.7.59 and 0.7.71; invite codes over the public mailbox, built
  from the 0.7.78 release: two headless games joined by code, 3,000 frames, identical RAM, 0 desyncs (four games with
  10% loss, 9,000 frames, on the engine branch: identical RAM, 0 desyncs);
- Windows: a fresh install in a path with an accent, with a scratch APPDATA, was built from the disc by the launcher's
  self-test with only the bundled kit (stopped at compile 40 % and resumed), played 40 s and exited with code 0; its
  game folder carries the bridge, byte-identical to the tested one;
- after publication: a v0.9.0 install (built from the disc and played, scratch APPDATA) was updated by its own updater
  to 0.10.0; Play saw the 0.9.0 build, rebuilt it (2:54) and started the game; its memory cards and a marker file in
  the save folder were kept;
- not checked for this release: the Linux archive's self-test (Docker).

v0.9.0 was published on 2026-12-14 (23:51 UTC on the 13th) after tagged CI and the owner's release request. Its
draft assets were checked locally before publication, and the published hashes are the checked ones:
- the first v0.9.0 tag's run failed in its Linux job: the launcher still compiled BozoEngine's `runtime/app/png.cpp`,
  moved to `runtime/render/png_write.cpp` (#139; the pull requests' CI never builds the launcher). No release was
  made; the tag was moved to the fix's merge (09001e1) and the run passed;
- all four files match their SHA-256; the bozo ZIP and the Linux archive pass the package audit; both Windows ZIPs
  carry the same 8,692 entries (the migration ZIP under `TMB_Recomp/`), stamped with the release commit and engine
  version `0.7.59`;
- the engine bump (0.7.8 to 0.7.59: the new settings window, the unlimited frame rate) was checked before tagging: the
  headless 1P route (`ch1p_frames.txt`, 9,500 frames, deterministic) records identically to 0.7.8 on every field and
  frame; unlimited on a 60 Hz monitor drew 615 to 660 pictures a second in the match with the game at 60;
- Windows: a fresh install in a path with spaces and accents, only Windows on PATH and a scratch APPDATA, was built
  from the disc by the launcher's self-test with only the bundled kit in 2:38, stopped at compile 40 % and resumed,
  played 40 s and exited with code 0; a v0.8.1 install (built and played) was updated by its own updater to 0.9.0,
  Play rebuilt it (2:29) and started the game, and the player's save folder was kept;
- Linux (Docker, Ubuntu 24.04, Mesa llvmpipe, Xvfb): the archive unpacked into a path with spaces and accents passes
  the launcher's self-check; its self-test prepared the game from the disc (stopped and resumed) in 5:34, played 40 s
  and closed it with exit code 0.

v0.8.1 was published on 2026-12-03 after tagged CI and the owner's release request. Its draft assets were checked
locally before publication, and the published files are byte-identical to the checked ones:
- both player ZIPs pass the SHA-256 and package audits, carry an identical 8,027-file payload, and are stamped with
  the release commit and engine version `0.7.8`; the sources ZIP matches its hash; both carry the commit's
  `recomplauncher.json`; no package holds Python's bytecode cache any more (#131);
- the Linux archive matches its hash and passes `verify_tar`; its `source/` is the zips' but for line ends;
- the release's fix (red flashes after a lost level's retry, #133) was reproduced and checked before tagging: Prison
  Passage driven by the story pad script to a game over and its retry (`TMB_KILL_PLAYER=15 TMB_PLAYER_LIVES=1`),
  about 1,040 captures, had 4 solid-red and 7 half-red frames before the fix and none after;
- Windows: a fresh install in a path with spaces and accents was built offline from the disc with only the bundled
  kit, stopped and resumed, played and exited normally, with menu/movie timing passing; the v0.8.0 install was
  updated by its own updater, rebuilt and played (a first run failed movie 1 at 28.4 pictures/s with the game clock
  at 0.991; the rerun passed at 29.97); the v0.3.2 updater accepted the migration ZIP; player data was kept in both
  update cases; Enhanced textures made 2,190 replacements;
- Linux (Docker, Ubuntu 24.04, Mesa llvmpipe, Xvfb): the archive unpacked into a path with spaces and accents passes
  the launcher's self-check; the launcher's self-test prepared the game from the disc (stopped and resumed), played
  40 s and closed it with exit code 0 (the close-signal fix, #131); RecompLauncher's prepare through `kit/python3`
  built the game in 186 s ("Ready to play"), said "Already built" when run again, and its start played 600 frames.

v0.8.0 was published on 2026-12-02 after tagged CI and the owner's release request. Its draft assets were checked
locally before publication:
- both player ZIPs pass the SHA-256 and package audits, carry an identical 8,028-file payload, and are stamped with
  the release commit and engine version `0.7.8`; the sources ZIP matches its hash; both carry the commit's
  `recomplauncher.json`;
- the Linux archive (`TMB_Recomp-0.8.0-linux.tar.gz`, new) matches its hash and passes `verify_tar`. Its `source/`
  is the zips' but for line ends; `tmb-launcher`, `kit/python3` and Real-ESRGAN are executable;
- the release's engine change (BozoEngine 0.7.8, #129) was checked before tagging: headless 1P (9,500 frames) and 4P
  (8,500 frames) Windows records are identical to engine 0.6.0's, and the Linux build's game state equals Windows' on
  every frame (the draw hash differs by GCC's fused multiply-adds only);
- Windows: a fresh install in a path with spaces and accents was built offline from the disc with only the bundled
  kit, stopped and resumed, played and exited normally, with menu/movie timing passing; the v0.7.3 install was
  updated by its own updater, rebuilt and played; the v0.3.2 updater accepted the migration ZIP; player data was kept
  in both update cases; Enhanced textures made 2,190 replacements;
- Linux (Docker, Ubuntu 24.04, Mesa llvmpipe, Xvfb): the archive unpacked into a path with spaces and accents passes
  the launcher's self-check; the launcher's self-test prepared the game from the disc (stopped and resumed) in 3:49
  and played 40 s, but reported a failure when closing it: the game was killed by a repeated close signal (exit 143),
  a self-test-only problem fixed after the release (#131, checked on this archive: exit 0). RecompLauncher's prepare
  through `kit/python3` built the game in 160 s ("Ready to play"), said "Already built" when run again, and its start
  played 600 frames with the cards in `recompdata`;
- known leftover: `source/tools/__pycache__/tmb_build.cpython-314.pyc` is in every package, as in earlier releases
  (removed for the next one, #131).

v0.7.3 was published on 2026-12-01 after tagged CI and the owner's release request. Its draft assets were checked
locally before publication:
- both player ZIPs pass the SHA-256 and package audits, carry an identical 8,011-file payload, and are stamped with
  the release commit and engine version `0.6.0`; the sources ZIP matches its hash;
- the release's change (RecompLauncher support, #125): both ZIPs carry the commit's `recomplauncher.json` at their
  top. On the `-bozo.zip`, unpacked into a path with accents, RecompLauncher's prepare and start (run as its
  `lib.rs` does, with DC's `rl_sim.py`) built the game in 158 s ending "Ready to play", said "Already built" when run
  again, played 600 frames hidden and muted at 59.7 frames/s with the cards and logs in `recompdata`, and prepared
  again from the kept `disc.iso` without the player's image;
- a fresh install in a path with spaces and accents was built offline from the disc with only the bundled kit. The
  build was stopped and resumed, then the game played and exited normally, with menu/movie timing passing;
- the v0.7.1 install was updated by its own updater, rebuilt and played; the v0.3.2 updater accepted the migration
  ZIP. Player data was kept in both update cases;
- on the fresh install, the launcher's Enhanced textures made 2,181 replacements.

v0.7.2 was published on 2026-11-30 after tagged CI and the owner's release request. Its draft assets were checked
locally before publication:
- both player ZIPs pass the SHA-256 and package audits, carry an identical 8,009-file payload, and are stamped with
  the release commit and engine version `0.6.0`; the sources ZIP matches its hash and holds the pinned engine release
  (`source/BozoEngine/.release`);
- the release's changes (engine fetched from a pinned BozoEngine release, #121; BozoEngine 0.6.0, #122) were checked
  before tagging: a clean checkout builds with no submodule, and headless 1P (9,500 frames) and 4P (8,500 frames)
  records match the previous engine on every field;
- a fresh install in a path with spaces and accents was built offline from the disc with only the bundled kit. The
  build was stopped and resumed, then the game played and exited normally, with menu/movie timing passing;
- the v0.7.1 install was updated by its own updater, rebuilt and played; the v0.3.2 updater accepted the migration
  ZIP. Player data was kept in both update cases;
- on the fresh install, the launcher's Enhanced textures made 2,191 replacements.

v0.7.1 was published on 2026-11-30 after tagged CI and the owner's release request. Its draft assets were checked
locally before publication:
- both player ZIPs pass the SHA-256 and package audits, carry an identical 8,003-file payload, and are stamped with
  the release commit and engine `b29bc39`; the sources ZIP matches its hash;
- the release's fix (source and kit file times settled before configuring, #118) was checked end to end: the v0.7.0
  player ZIP with every file dated 3 h ahead loops ninja ("still dirty after 100 tries") as shipped and passes
  Prepare's tools step with the fix;
- a fresh install in a path with spaces and accents was built offline from the disc with only the bundled kit. The
  build was stopped and resumed, then the game played and exited normally, with menu/movie timing passing (a first
  run failed movie 2 at 28.3 pictures/s while another port's run shared the bench; the rerun passed);
- the v0.7.0 install was updated by its own updater, rebuilt and played; the v0.3.2 updater accepted the migration
  ZIP. Player data was kept in both update cases;
- on the fresh install, the launcher's Enhanced textures made 2,186 replacements.

v0.7.0 was published on 2026-11-27 after tagged CI and the owner's release request. Its draft assets were checked
locally before publication:
- both player ZIPs pass the SHA-256 and package audits, carry an identical 8,003-file payload, and are stamped with
  the release commit and engine `b29bc39`; the sources ZIP matches its hash;
- a fresh install in a path with spaces and accents was built offline from the disc with only the bundled kit. The
  build was stopped and resumed, then the game played and exited normally, with menu/movie timing passing;
- the v0.6.0 install was updated by its own updater, rebuilt and played; the v0.3.2 updater accepted the migration
  ZIP. Player data was kept in both update cases;
- on the fresh install, the launcher's Enhanced textures made 2,191 replacements;
- the release's new features (PC SETTINGS in the Options screen and the pause menu, QUIT GAME, widescreen, its HUD
  and dialogs, the quit-music fix) were played by the owner on the development PC before the tag.

v0.6.0 was published on 2026-11-11 after tagged CI and the owner's release request. Its draft assets were checked
locally before publication:
- both player ZIPs pass the SHA-256 and package audits, carry an identical 7,974-file payload, and are stamped with
  the release commit and engine `a36a4d2`. Real-ESRGAN, its licences and the enhanced-texture tools are in the kit;
- a fresh install in a path with spaces and accents was built offline from the disc with only the bundled kit. The
  build was stopped and resumed, then the game played and exited normally, with menu/movie timing passing;
- on that install, the launcher's Enhanced textures dumped and upscaled 2,181 replacements in 4 min 18 s. An earlier
  draft failed here because the dump listed some textures more than once; it was rebuilt with the fix (#104);
- the v0.5.0 install was updated by its own updater, rebuilt and played; the v0.3.2 updater accepted the migration
  ZIP. Player data was kept in both update cases;
- with the bench lock, the pack at 4x held 59.1 to 59.5 minimum and 59.9 average game fps in 1P, three story arenas
  and 4P, the same as with it off (one RTX 5070 Ti).

v0.5.0 was published on 2026-11-09 after tagged CI and the owner's release request. Its draft assets were checked
locally before publication:
- both player ZIPs pass the SHA-256 and package audits, carry an identical 7,889-file payload, and are stamped with
  the release commit and engine `4a8f70a`;
- a fresh install in a path with spaces and accents was built offline from the disc with only the bundled kit. The
  build was stopped and resumed, then the game played and exited normally, with menu/movie timing passing;
- the published v0.4.0 install was updated by its own updater, rebuilt and played;
- the v0.3.2 updater accepted the migration ZIP. Player data was kept in both update cases.

v0.4.0 was published on 2026-11-06 after tagged CI, asset/hash audits and the owner's release request.
The released portable package was updated, rebuilt and played locally with a scratch user folder. Unchecked items
remain documented limitations; publication does not turn them into passing checks. See [HANDOFF.md](HANDOFF.md).

## Source and CI

- [x] TMB's only runtime submodule is `BozoEngine`, pinned to a public, reviewed commit.
- [x] No PS2Recomp gitlink, CMake target, Python import fallback, IOP recompiler or legacy runner script remains.
- [x] Engine Windows/Linux CI and TMB release-tool Windows/Linux CI pass.
- [x] Local engine instruction/runtime/library/audio tests and whole-function replay pass.
- [x] Pinned boot and 1P match agree on RAM, scratchpad, calls, threads and draws (the established final-frame exception is recorded).
- [x] Stage 6 passes its previous interrupt point. Report native sound-model differences separately from runs using recorded IOP-time replies.
- [ ] Full native story completion. Card writes and a 6,000-frame restart/readback pass; the 26,000-frame story progression does not cover the campaign ending.

## Timing and rendering

- [x] Menus: timer ticks and fields advance at their real-time rates, independently of presentation FPS.
- [x] Movies: measure decoded picture cadence and run `tools/check_timing.py` on the log.
- [ ] Human watch/listen acceptance of a full intro and story movie.
- [x] Native clock pacing stays active even with an old `TMB_NATIVE_FRAMES=0` environment setting.
- [x] Heat haze defaults on; `BOZO_HEAT_HAZE=0` restores the earlier port's rendering for comparisons.
- [x] 1P with bots, actual four-player selection/split-screen, and the effects-heavy stage hold the 60 Hz target; timing logs are retained.
- [x] Recheck the previous four-player present dip around frames 7000–7300 with captures at 6000 and 7000 (same opponent-selection screen, 60 presents/s).
- [ ] F2 Controls/Video/Cheats, mouse/keyboard launcher navigation and fullscreen switching remain usable.

## Packages

- [x] `TMB_Recomp-<version>-bozo.zip` contains one `TMB_Recomp_Bozo/` folder.
- [x] `TMB_Recomp-<version>.zip` contains the identical BozoEngine payload under `TMB_Recomp/` for the old launcher's Update path.
- [x] Both player ZIPs pass the package audit and their SHA-256 checks. Neither contains PS2Recomp or game-derived files.
- [x] The corresponding-source ZIP and licences accompany a published release.
- [x] README and release notes state Windows 10/11, AVX2 + FMA, OpenGL 3.3 and approximately 10 GB free.
- [x] Extract the player ZIP, then build from the player's USA disc with only its bundled kit, offline.
- [x] Test a path with spaces/non-ASCII, cancellation/resume, Play, and restart.
- [ ] Human F2 controls/video/cheats and fullscreen switching on the final package.
- [x] Test the migration ZIP through the previous updater; source files removed by this release disappear, saves/settings survive, rebuild starts the BozoEngine executable.
- [x] Test future updates of both folder layouts with the BozoEngine updater, including replacement of its own bundled Python DLLs.

- [x] The AppImage's own programs are GPL too (GCC, binutils): `TMB_Recomp-<version>-x86_64.AppImage-sources.tar` (the
  release workflow makes it) is attached beside it.
- [ ] The AppImage on a system without a compiler: unpacks, builds from the disc, plays; `--play`; a newer one updates
  the folder. A real Steam Deck, in Desktop and Gaming Mode.

## Clean-PC and player acceptance

- [ ] On a fresh standard-user Windows installation: SmartScreen/Mark of the Web, Defender, no MSYS2/Python/git/VC++ redist installed.
- [ ] 150%/200% display scaling and controller interaction checked on real hardware.
- [ ] Existing saves read correctly; movies, menus and matches feel right to the owner.
- [x] Record any remaining limitations explicitly in release notes before publication.

The development PC can verify an isolated source/build-kit flow, but cannot prove the fresh-OS, SmartScreen or real high-DPI checks by itself.
