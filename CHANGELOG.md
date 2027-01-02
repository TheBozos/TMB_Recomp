# Changelog

What changed in each release of TMB_Recomp, the PC port of Twisted Metal: Black (USA) by The Bozos. Newest first.
The format follows [Keep a Changelog](https://keepachangelog.com/en/1.1.0/) and versions follow
[Semantic Versioning](https://semver.org/). A release is made from the section with its number: write the changes
under "Unreleased" as they land, then move them under the new version's heading when releasing.

## [Unreleased]

### Fixed
- Preparing the game no longer stops when Windows holds a file for a moment (*Access is denied*): it waits and goes on.
  A compile step that fails is tried once more, and the launcher says why when the source files cannot be prepared.

## [0.14.1] - 2027-01-02

### Changed
- RecompLauncher shows what the PC needs, and that Play goes straight into the game.
- RecompLauncher's Widescreen setting offers 21:9, 32:9 and 48:9, and no longer says the menus stay 4:3.
- Online: everyone in a session needs 0.14.1.

### Fixed
- Story: the movie before Minion's Stadium or Warhawk's Rooftop could be cut after a second, the fight starting over it
  with its sound still playing. The game now waits for a movie that starts a little late.
- Widescreen: the heat haze behind a turbo no longer shows a ghost of what is beside it, and headlights no longer shine
  through walls and cars.

## [0.14.0] - 2026-12-31

### Added
- Ultrawide: Widescreen can be 21:9, 32:9 or 48:9, in the Video tab (F2) and in PC SETTINGS. One- and two-player matches,
  their pause and results, and online each player's own view show more at the sides, with nothing stretched.
- HUD row in the Video tab: the radar and the weapon panel at the screen's edges, or kept within a narrower shape.

### Changed
- Widescreen: the menus, movies and loading screens fill the screen too. Their picture keeps its shape in the middle and
  goes on, blurred and darker, to the sides.
- Widescreen: a level's intro shows the driver's whole head, not the half a 4:3 screen has room for; the sign, the words and
  the head slide in from the screen's edge; the LOADING wall covers the whole screen.
- Online: everyone in a session needs 0.14.0.

### Fixed
- Widescreen: the messages at the top of a match (KILL 7 ENEMIES TO ADVANCE) are in the middle again, not cut at the right.
- Widescreen: the results over a match (NO LIVES LEFT) keep the match's shape instead of going back to 4:3.
- A save state made with widescreen on opens in 4:3 when widescreen is off.
- Widescreen: the pause menu keeps the match's widescreen picture instead of going back to 4:3 with black bars, and
  switching Widescreen in its PC SETTINGS shows at once.
- Resuming from the pause no longer shows its text on an empty picture for a frame.
- Online: the pause of any player but the first shows the match behind it instead of black.
- Online: a sound played on one PC only no longer puts the PCs out of step for a moment in a match (one resend of the
  game's state, at about 90 seconds in the test session).

## [0.13.1] - 2026-12-30

### Added
- The settings window (F2) can be dragged, resized and made less dark behind; it stays as you leave it.
- Save states can be deleted there.

### Changed
- The launcher asks about a quarter as much of the processor and the graphics card while it is open: it draws 20 times a
  second when nothing is touched, 4 with Background motion off, not at all minimised.
- Online: everyone in a session needs 0.13.1.
- BozoEngine 0.7.122 (from 0.7.112).

### Fixed
- The launcher's messages have an even border: no coloured bar sticking out of their left side.
- Steam Deck: RecompLauncher can set the game up from the AppImage, which brings its own compiler. The plain Linux archive
  now says to use the AppImage there, instead of naming packages SteamOS cannot install.
- Above 60 fps, trees and lamp posts hardly flicker or slide any more, and a fast turn stays smooth (issue 192).
  Measured at 144 fps in a Suburbs match: wrongly placed 10 times instead of 139.
- After an online session, saves go to your own memory cards again; before, they were lost until the game was restarted.
- A disc image on a drive that dropped out for a moment, after sleep for example, is opened again.
- Changing the render scale no longer leaves the old size's images in the graphics card's memory.

## [0.13.0] - 2026-12-30

### Added
- **An AppImage for the Steam Deck** and other Linux systems, `TMB_Recomp-<version>-x86_64.AppImage`: the Linux version
  with the compiler and everything else the build needs inside, so nothing has to be installed. It unpacks beside
  itself once, then opens the launcher; with `--play` it starts the game, for Steam's Gaming Mode. After an AppImage of
  VP2S by SylphiaWindy. A player ran a test build on a real Steam Deck: working
  controls, 60 fps.

### Changed
- Online: everyone in a session needs 0.13.0.

### Fixed
- Linux: preparing the game again could stop at "tmb_no_generated.cpp: No such file or directory" (a second try got past
  it).

## [0.12.5] - 2026-12-28

### Changed
- Online: everyone in a session needs 0.12.5.
- Building the game from the disc takes less time: SDL and BozoEngine come already compiled.
- BozoEngine 0.7.112 (from 0.7.101).

### Fixed
- Sound no longer cuts during short waits, a load for example.
- How hard R1 and L2 are pressed was swapped. It shows only with the brake or the turbo moved to one of them.
- Loading a save state while something could not be saved could end the game. It now waits for a safe moment, and a
  damaged file is refused.
- On Intel graphics, blending is done in the shaders, against flickering water and light shafts (not tried on such a card).

## [0.12.4] - 2026-12-24

### Changed
- Online: everyone in a session needs 0.12.4.
- While another player holds an online game up (still in a movie, or their inputs late), the picture is dimmed and says
  the players are being synced or waited for, instead of only standing still.
- Select + R3 held for a second on a gamepad opens the settings window, for Steam's Big Picture and the Steam Deck,
  where Steam keeps the middle button for itself. It can be turned off in the Controls settings.
- BozoEngine 0.7.101 (from 0.7.95).

### Fixed
- **Firing Darkside's special closed the game** (issue 175). The special's motion blur was still sent to the PS2's
  graphics hardware. It is now drawn by the PC renderer, in split screen, online and widescreen too.
- Online: joining while either player was in a long movie (a story opening, for example) failed after 10 seconds. The
  game now waits for the movie to end, then the players are joined.
- The music skips less when the PC cannot keep up for a moment.
- Above 60 pictures a second, some scenery could move out of step with the rest while the camera turned.

## [0.12.3] - 2026-12-23

### Changed
- Online: everyone in a session needs 0.12.3.

### Fixed
- **Pausing a match of three or four players closed the game.** The game took players 3 and 4 for steering wheels and
  asked a wheel library that is not there to stop their vibration.
- The pause menu of a two-player match was stretched, with its last lines off the screen, and the paused scene was
  squeezed to half its height in every match. The end-of-match screens are drawn over the match the same way.
- The first picture of a pause was much darker than the rest.

## [0.12.2] - 2026-12-22

### Changed
- Online: everyone in a session needs 0.12.2.

### Fixed
- **Pausing a match, or opening Options, closed the game** (0.12.0 and 0.12.1, issue 168). The PC SETTINGS line and
  its pages called the game's text code in a way that only worked while the recompiled code was still shipped.

## [0.12.1] - 2026-12-22

### Changed
- **Building the game from your disc is faster**: about 2 minutes instead of 3 and a half on our PC. The game's code
  takes about half the compiler time and compiles while the textures and models are converted, and on Windows the
  "Configuring" step takes seconds instead of a minute. The game plays the same, bit for bit.
- Online: everyone in a session needs 0.12.1.
- BozoEngine 0.7.95 (from 0.7.94).

### Fixed
- Online: a player the host refuses (another version of the game, for example) is told why at once and can join
  again. Before, nothing was said and the game had to be restarted.

## [0.12.0] - 2026-12-22

### Changed
- **The game's code is now our C++**: its 3,303 routines are decompiled (`decomp/`) instead of recompiled from the
  disc's program when the game is built. It plays the same, checked bit for bit on the scripted one-player and
  four-player matches. `tmb.exe` is about half the size. Compiling it
  takes about twice as long (2 min 20 s instead of 1 min 5 s on our PC).
- **Online, your own view is drawn on the whole screen as in a one-player game**, instead of your part of the split
  screen enlarged: the full picture, the one-player HUD, and widescreen if you use it. The match itself still plays the
  same on every PC. Online play is still experimental, and everyone in a session needs 0.12.0.
- BozoEngine 0.7.94 (from 0.7.79).

### Fixed
- Linux without a graphics card (Mesa's software drivers): the ground next to the camera is no longer black.

## [0.11.0] - 2026-12-16

### Changed
- **Online play is marked experimental** where players start it: the F2 → Online co-op tab opens with a line saying
  it is new, has had little testing between homes, and that a session may stall, drop a player or fall out of sync
  (BozoEngine 0.7.79).

## [0.10.0] - 2026-12-16

### Added
- **Online play (experimental)**: two to four players on their own PCs, in the game's 2, 3 and 4 player modes
  (F2 → Online co-op, or `--net-host` / `--net-join`). Only the controllers travel; every PC runs the same frames. While
  a session is on, cheats, widescreen and the game's PC SETTINGS pages are off, so no PC can make its game differ.
  Every player needs the same release: on Windows, every install of a release builds the same `tmb.exe` (no folder
  of the PC and no build time are written into it), so any two installs can play together. See the README's
  "Online play".
  In a match, each PC shows only its own player's view, filling the window, not the whole split screen.
  Players join with the host's **invite code** (F2 → Online co-op → Copy the code): no IP address, no port to forward
  on the router, encrypted (MarcDownHQ/wyrmyon's bridge, beside the game).

### Changed
- **BozoEngine 0.7.78** (from 0.7.59), which brings online play and its invite codes. The scripted one-player match
  (9,500 frames, headless) plays out identically to 0.7.59 on every frame.

## [0.9.0] - 2026-12-14

### Added
- **Unlimited frame rate** (Video settings, the game's Options, RecompLauncher): as many pictures a second as the PC
  draws, without waiting for the monitor, each one between two of the game's frames (the game itself still runs at
  60). F3 now shows the pictures drawn while it is above the game's rate, with the game's own rate under it.

### Changed
- **A new settings window (F2)**, made to be used with a controller: the game dimmed behind a panel, its sections on
  the left (LB / RB step through them), each setting a row saying what it does, switches and side-by-side choices
  instead of check boxes and drop-down lists. Controls shows the controller and the keyboard and mouse apart, each
  with its own bindings and settings. The Cheats tab uses the same switches.
- **BozoEngine 0.7.59** (from 0.7.8). Besides the new settings window and the unlimited frame rate, a scripted
  one-player match (9,500 frames, headless) plays out identically to 0.7.8 on every frame.

### Fixed
- After an update, the game could still be the previous version's: TMB Launcher's Play started the game built before the
  update until you pressed Rebuild now, and RecompLauncher did not build it again at all, so the update's fixes
  were missing. Play now builds the game again first (only what changed), and RecompLauncher rebuilds it after each
  update.

## [0.8.1] - 2026-12-03

### Fixed

- **Red flashes after retrying a lost level** (reported on Prison Passage in story mode). The level's reload left the
  loading bar's vblank callback running, and the native 2D drew the last load's full bar over the match's frames. It is
  now drawn only while the game shows it (as the game's own `informProgressBar` does too).
- Linux: closing the game from the launcher sends it one stop signal, not one a frame (a second one could kill the game
  while it was closing).
- The packages no longer carry Python's bytecode cache (`source/tools/__pycache__`), which held the build machine's
  paths.

### Added

- Testing switches: `TMB_KILL_PLAYER=<s>` (player 1's car takes a fatal hit every `<s>` seconds) and
  `TMB_PLAYER_LIVES=<n>` (player 1's story lives kept at most `n`), to reach a lost level and its retry in a script.

## [0.8.0] - 2026-12-02

### Added

- **A Linux download**, `TMB_Recomp-<version>-linux.tar.gz`: the same launcher for Linux (`tmb-launcher`), the code,
  the SDL3 and Dear ImGui sources and Real-ESRGAN's Linux build. It builds the game with your system's compiler, Python
  and FFmpeg; **Prepare the game** names the packages to install for your distribution when one is missing, the Update
  button installs the next Linux release, and **Make enhanced textures** works as on Windows (Vulkan needed). Saves
  and settings are in `~/.local/share/tmb_recomp`.
- RecompLauncher can install and run the Linux download too (`recomplauncher.json`: `kit/python3`, the system's, for
  the setup step; `game/tmb` to play).

### Changed

- **BozoEngine 0.7.8** (from 0.6.0). The game's sine and cosine (the C runtime's `sinf` and `cosf` the reference
  build used) are computed the same way on every platform, bit for bit as on Windows, so the Linux build plays exactly
  as the Windows one: the same game state on every frame of the checked 1P and 4P routes, where it drifted after about
  90 seconds before. The snow's sway and the 2D rotations use them too. Windows plays as before (every checked frame
  identical).

## [0.7.3] - 2026-12-01

### Added

- **RecompLauncher support.** Releases carry a `recomplauncher.json`, so [RecompLauncher](https://recomplauncher.com)
  can install TMB_Recomp, check the disc against the USA dump, prepare the game with the release's own build, start
  it, show the video settings (display mode, widescreen, frame rate, render scale, anti-aliasing, texture smoothing)
  on the game's page and back up the memory cards. A game set up there keeps its saves, settings and logs in its
  `recompdata` folder.
- Preparing again without a disc image uses the one the earlier preparation kept in the game folder, so an update can
  be built after the original image was deleted.

## [0.7.2] - 2026-11-30

### Changed

- **BozoEngine comes from its releases instead of a git submodule.** `cmake/bozo_engine.json` pins a release by
  version and SHA-256 (0.4.0, the same code as the commit pinned before), and configuring fetches it into
  `BozoEngine/` (`cmake/bozo_engine_fetch.cmake`, the scheme SoulCaliburIII_Recomp uses). A player's release still
  ships the engine's source in `source\BozoEngine` and builds offline; `release.ini` now stamps `engine_version`. To
  work on the engine and TMB together, point `BOZO_ENGINE_DIR` (or `tmb_build.py --engine`) at a BozoEngine checkout.
- **BozoEngine 0.6.0** (from 0.4.0). In the window, the sound is held to the real time without clicks (engine PR #164),
  and a render scale over 1 averages the pixels under each window pixel instead of picking one (#168). The rest
  (SPU2 output interrupts, the movie library's work-area layout, the disc stream, ReferSemaStatus,
  sceSifGetOtherData and opt-in library answers for other ports) leaves TMB's runs unchanged: the 1P and 4P replay
  routes give the same record on every frame.

## [0.7.1] - 2026-11-30

### Fixed

- **A release unzipped by hand no longer trips the build on its file times.** The zip dates every file at its
  commit's time, which an unzip reads as local time: west of UTC, within hours of a release, the files were in the
  future and Prepare stopped with ninja's "manifest 'build.ninja' still dirty after 100 tries"; and an update unzipped
  over a game built after its commit could leave a changed file uncompiled. `tools/tmb_build.py` now settles the times
  before configuring: nothing in the source or the kit stays in the future, and with a record of each source and kit
  dependency file (`<work folder>/source_times.json`) a changed or new file is dated now and an unchanged one keeps its
  old time. A git checkout is left alone; the launcher's Update was not affected.

## [0.7.0] - 2026-11-27

### Added

- **Save states.** F5 saves and F7 loads the current slot, F6 / Shift+F6 pick the slot (0 to 9), and F2 has a
  **Save states** tab listing them with a picture of each. They go to `states/slot<n>.state` in the user folder (about
  40 MB each). A state loads only into the build that wrote it, and a save waits while a movie plays. For scripted
  runs: `--save-state FILE --save-state-at N` and `--load-state FILE`.
- **PC SETTINGS in the game's own Options screen.** A ninth line under SAVE SETTINGS TO MEMORY CARD opens pages
  drawn in the game's font and steered with the pad: **Video** (display mode, resolution, render scale, frame rate,
  anti-aliasing, texture smoothing, upscaling and its filter, texture pack, pause in background, fast forward; APPLY
  AND SAVE writes `video.ini`), **Cheats** (unlock everything, infinite health / ammo / energy, no AI, weak enemies;
  at once) and **Save states** (the slot, LOAD, SAVE, as F5 / F7). Triangle or Circle goes back. The controls stay in
  F2.
- **PC SETTINGS in the pause menu** too: a fifth line under RESUME, QUIT, SET VIBRATION and ADJUST REAR VIEW (a
  fourth with several players) opens the same pages in the pause menu's style, on the pausing player's pad.
- **QUIT GAME** at the bottom of PC SETTINGS: Cross, then Cross again, ends the game and closes the window.
- **Widescreen (16:9)**, off by default: in F2's Video tab, PC SETTINGS → Video, or `widescreen = on` in `video.ini`
  (`PS2X_WIDESCREEN=1`). In one-player and two-player matches the game draws a 16:9 picture: it shows more at the
  sides (its own views made wider, culling and all), nothing is stretched, and the HUD keeps its shape. The menus,
  movies and loading screens stay 4:3, centred, and three- and four-player split screens stay 4:3. The pause menu and
  the other dialogs over a match (results, won, lost) are shown 4:3 and centred. The HUD goes to the 16:9 edges: the
  radar, name and health to the left, the weapons, energy and lives to the right; the markers over the cars stay
  on them.

### Fixed

- Quitting a match from the pause menu no longer leaves the match's music playing over the menus (BozoEngine's
  989SND driver now stops a bank's sounds when the game unloads it).

## [0.6.0] - 2026-11-11

### Added

- **Enhanced textures (AI), made on your PC from your own disc.** In the launcher's Settings, **Make enhanced
  textures** reads every arena and car from your disc, including the cars' player versions, and upscales their
  textures 4x with Real-ESRGAN. It takes about 5 to 15 minutes with a recent graphics card and about 700 MB, and
  needs a Vulkan graphics driver. It shows its progress; **Stop** keeps what is done for next time, and **Remove**
  deletes the result. Switch the pack on or off there or in the game (F2, Video tab, Texture pack). Real-ESRGAN now
  comes in the build kit, with its licences in `kit\licenses\realesrgan`. Nothing of the game is downloaded,
  shipped or sent anywhere.
- **Texture upscaling** (off by default): the game's own textures can be drawn from 2x or 4x copies with an
  edge-directed or smooth filter, in F2's Video tab or with `texture_upscale` / `texture_filter` in `video.ini`. It is
  BozoEngine's renderer option, from the Soulcalibur III port. Replays are unchanged by it.
- Loading the pack or the upscaled copies never holds up a frame. One-player, four-player and the story arenas keep
  their frame rate with the full pack and 4x upscaling (timing in
  [`docs/TEXTURE_UPSCALING.md`](docs/TEXTURE_UPSCALING.md)).

### Fixed

- The launcher's Settings no longer reset the game's frame rate and texture upscaling in `video.ini` when they
  saved the window.

### Changed

- BozoEngine is updated to `a36a4d2`. Native callbacks now run on the game's own thread stack instead of a fixed
  area at the top of RAM. TMB declares where its code uses the stack pointer as data (`hierTraverseAsm`,
  `sysSetSp`/`sysRestoreSp`), so a callback taken there still finds the real stack. One-player and four-player
  replays match the previous build on every frame's draws, scratchpad, calls, threads and timing. Sound differs on
  four menu frames only, with equal sample counts.

### Developer changes

- `TMB_TEXTURE_DUMP=1|<folder>` writes each texture the renderer receives as a PNG named by its identity, and every
  250 frames every texture of the loaded levels' objects, drawn or not.
- `tools/tmb_texture_dump_all.py` dumps every arena, AI car and player car in headless runs (2,289 textures on the
  USA disc). `tools/tmb_texture_upscale.py` (Python) and `tmb-texture-pack` (native, built and staged with the game)
  turn the dump into a pack; `tools/tmb_texture_enhance.py` is the launcher's driver for both.
- Larger texture copies go to the GPU at most 4 MB per frame, and a copy already there is shared when the game moves
  the texture in its VRAM (BozoEngine).

### Known limits

- Only the USA disc is supported. Windows is the validated player target; the migrated Linux player build is not yet
  validated.
- Enhanced textures need a Vulkan graphics driver and were only tested on one NVIDIA card. The menus and the font
  are left to the engine's upscaling, because the AI model garbles small lettering.
- Full campaign endings, a fresh standard-user Windows installation and four physical controllers still need
  player/hardware acceptance. Widescreen is not implemented; presentation above 60 Hz remains experimental for
  effects that update at game rate.

## [0.5.0] - 2026-11-09

### Changed

- **The game's 3D math runs natively.** Every inventoried coordinate transform (269 forward and 134 inverse uses)
  now runs as native C++. So do the hierarchy, collision, terrain, particle, camera, weapon and HUD calculations
  built on them; none of them goes through the recompiled vector-unit helper any more. Generated tests compare
  every one against the original arithmetic. Recorded one-player and four-player replays match the previous build
  on every frame's calls, draws, sound and timing. The only differences found were in unused scratch memory.
- More of the graphics path is native: HUD and menu image builders, mesh shader parameters, screen and weather
  projection, texture inputs and upload completion. The game no longer emits per-object shader packets.
- BozoEngine is updated to `4a8f70a`.

### Fixed

- **Rare hang when leaving a menu movie** (seen once on vehicle select): a movie could freeze after a long frame, and
  the next menu choice then waited for its decoder forever. The movie player's vblank handler now runs natively.

### Developer changes

- The native-math caller suite covers about 191,000 generated sequences (9,952 whole-memory comparisons). They span
  four rounding modes, denormal flushing, RAM aliases and arbitrary W payloads, with full-owner entries for each
  call site.
- `docs/HANDOFF.md` links one qualification document per batch: test coverage, replay comparison and window runs.

### Known limits

- Only the USA disc is supported. Windows is the validated player target; the migrated Linux player build is not yet validated.
- Full campaign endings, a fresh standard-user Windows installation and four physical controllers still need player/hardware acceptance.
  Widescreen is not implemented; presentation above 60 Hz remains experimental for effects that update at game rate.

## [0.4.0] - 2026-11-06

### Changed

- **BozoEngine is now the only recompiler and runtime.** The PS2Recomp submodule, legacy build targets and IOP
  recompilation steps are removed. TMB and BozoEngine are MIT; release packages retain every third-party licence.
- The launcher uses SDL3 and Dear ImGui; the game uses BozoEngine's native window, input, renderer, sound and movie
  services. Existing memory-card files and settings remain usable.
- Two installation ZIPs contain the same BozoEngine build: `-bozo.zip` installs beside the previous port, while the
  ZIP without that suffix preserves the old launcher's in-place update path. Both use BozoEngine.

### Fixed

- **Original heat haze enabled by default** around fire and explosions. `BOZO_HEAT_HAZE=0` disables it for comparisons
  with the previous PC build.
- Menu and movie pacing always uses the native clock. An old `TMB_NATIVE_FRAMES=0` setting can no longer select an
  unpaced path. Timing checks now measure menu ticks and movie picture cadence independently of the FPS counter.
- Match-start sound and lens-flare presentation stalls are fixed in the pinned BozoEngine revision.
- Building from folders with spaces and accents now keeps GCC's startup objects and static libraries on the
  safe path and disables unused C++ module scanning. In-place updates remove the retired runtime's source folder
  without following directory links. Launcher self-tests fail when preparing or starting the game fails.
- Native Windows executables use UTF-8 file paths. A changed toolchain invalidates stale configure checks before
  retrying, and release source exports drain tar padding so they cannot hang waiting for `git archive`.

### Developer changes

- All build/run shortcuts use the disc-to-game BozoEngine pipeline. Release audits reject the retired runtime.
- Added Windows/Linux CI and regression checks for timing, package contents and the migration ZIP layout.

### Known limits

- Only the USA disc is supported. Windows is the validated player target; the migrated Linux player build is not yet validated.
- Full campaign endings, a fresh standard-user Windows installation and four physical controllers still need player/hardware acceptance.
  Widescreen is not implemented; presentation above 60 Hz remains experimental for effects that update at game rate.
- Exact native sound-model/sample equality and the old test-only save-cheat replay remain reference-test limitations.
  Native story progression, card writes, restart/readback and actual four-player play pass; see `docs/HANDOFF.md` for the evidence.

## [0.3.2] - 2026-11-02

### Added

- **Story: start at** (F2, Cheats): a new story can begin at any of its stages, Midtown Suburbs to Warhawk's Rooftop,
  instead of the Junkyard, then goes on from there as usual. Handy to try the later stages without playing through.

### Fixed

- **Black Vista Highway** (story stage 3) had no road: most of the level's ground and walls were not drawn. Some
  pieces of three Challenge arenas (DEATH1, DEATH2, DEATH5) were missing for the same reason. "Rebuild now" after
  updating fixes them.
- **Movie sound volume**: the movies' sound now plays at the volume the game sets for it (it used a default
  volume before; a fix from the Valkyrie Profile 2 port, which shares the sound code).

### Known limits

- Story stages past the first are reachable and load correctly, but most have not been played to the end yet.
- No widescreen yet.
- Only the USA disc (SCUS-97101) is supported.
- The launcher and the game are not signed: Windows SmartScreen asks for "More info", then "Run anyway".

## [0.3.1] - 2026-11-02

### Changed

- **Faster**: the game now needs about a third less processor time per frame than in 0.3.0 (in our tests a busy
  match went from about 7.5 to 5 milliseconds of work per frame, out of the 16.7 a frame lasts at 60 frames per
  second). Older or slower PCs that dropped below 60 in big fights or in split screen should hold it much better.
  Nothing changes in how the game looks or plays.

### Known limits

- Story levels 2 to 8 are not checked to the end yet.
- No widescreen yet.
- Only the USA disc (SCUS-97101) is supported.
- The launcher and the game are not signed: Windows SmartScreen asks for "More info", then "Run anyway".

## [0.3.0] - 2026-11-02

### Added

- **The launcher updates the game itself**: when a new version is out, "Update" on the Play tab downloads it, checks
  it, installs it over this one and restarts the launcher; then "Rebuild now" prepares the game again (only what
  changed). Your saves and settings stay. Unzipping a new release by hand still works too.

### Changed

- **Smoother frame times**: the game does less work each frame (about 2 ms less per frame in our tests), so slower PCs
  drop fewer frames in busy fights. The lens flares no longer read the whole picture back from the graphics card
  each frame.

### Known limits

- Players on 0.1.0 or 0.2.0 update to this version by hand one last time (unzip it over the old one, then Rebuild);
  from 0.3.0 on, the launcher's Update button does it.
- Story levels 2 to 8 are not checked to the end yet.
- No widescreen yet.
- Only the USA disc (SCUS-97101) is supported.
- The launcher and the game are not signed: Windows SmartScreen asks for "More info", then "Run anyway".

## [0.2.0] - 2026-11-02

### Added

- **Smoother picture on high-refresh monitors, experimental** (F2, Video, "Frame rate": "Match the monitor"): on a 120, 144, 165
  or 240 Hz monitor the window shows that many frames a second, the ones between the game's 60 drawn in between (the
  cars, the camera, the scenery and the smoke and sparks move smoothly; the HUD stays as the game draws it). The game
  itself still runs at 60, as it always did, and this costs one game frame (about 17 ms) more input lag. Off by
  default: "60 (the game's)" stays exactly as before. Experimental: a few effects (rain, snow, lens flares, some
  trails) still move at 60 against the smoother rest.

### Changed

- **New icon** for the launcher and the game window: The Bozos' clown, with its head on fire.
- The project moved to The Bozos' GitHub organisation (github.com/TheBozos/TMB_Recomp). The launcher's update check
  and links follow; the 0.1.0 launcher still finds new releases through GitHub's redirect.

### Known limits

- Story levels 2 to 8 are not checked to the end yet.
- No widescreen yet.
- Only the USA disc (SCUS-97101) is supported.
- The launcher and the game are not signed: Windows SmartScreen asks for "More info", then "Run anyway".

## [0.1.0] - 2026-11-01

The first release. You build the game on your own PC from your own USA disc; nothing of the game is in the download.

### Added

- **The launcher** (TMB Launcher.exe, by The Bozos): pick your disc image, "Prepare the game" (a few minutes, once,
  and it can be stopped and resumed), then Play. It refuses the European disc, other games and damaged copies with a
  message saying so, and it tells you when a newer release is out. Everything it needs to build the game (compiler,
  tools) is in the download: nothing else to install.
- **The whole game runs as a native PC program** at its own 60 frames per second, drawn at twice the PS2's resolution
  by default (the render scale goes higher). No PS2 emulation in the normal mode: the 3D, effects, HUD, menus, movies
  and sound are made by PC code from the game's own data.
- **Sound and music**, including the movies' sound.
- **Every Challenge arena** has been played.
- **Split screen for 2 to 4 players**, each on their own controller.
- **Memory card saves**: save, load and overwrite, in `%APPDATA%\TMB_Recomp` (kept when you update).
- **Settings window (F2 in the game)**: controls (every button and stick rebindable to keys, controllers or the
  mouse), video (resolution, windowed / full screen / borderless, render scale) and cheats (infinite health, ammo and
  energy, no AI, weak enemies, and "Unlock everything": every level, vehicle and movie).

### Known limits

- Story mode: level 1 of 8 checked to the end; levels 2 to 8 and the endings are not fully checked yet. Please report
  what you find on the [issues page](https://github.com/TheBozos/TMB_Recomp/issues).
- No widescreen yet, and no frame rate above the game's own 60.
- Only the USA disc (SCUS-97101) is supported; the European disc is not.
- The launcher and the game are not signed: Windows SmartScreen asks for "More info", then "Run anyway".
- Technical: built from TMB_Recomp's code and the PS2Recomp fork (`native/renderer`) with the build kit's GCC 16.2,
  FFmpeg 9.0.2 and Python 3.14; the default mode has no GS, VU or SPU2 emulation and no IOP hardware model.

[Unreleased]: https://github.com/TheBozos/TMB_Recomp/compare/v0.12.0...HEAD
[0.12.0]: https://github.com/TheBozos/TMB_Recomp/compare/v0.11.0...v0.12.0
[0.11.0]: https://github.com/TheBozos/TMB_Recomp/compare/v0.10.0...v0.11.0
[0.10.0]: https://github.com/TheBozos/TMB_Recomp/compare/v0.9.0...v0.10.0
[0.9.0]: https://github.com/TheBozos/TMB_Recomp/compare/v0.8.1...v0.9.0
[0.8.1]: https://github.com/TheBozos/TMB_Recomp/compare/v0.8.0...v0.8.1
[0.8.0]: https://github.com/TheBozos/TMB_Recomp/compare/v0.7.3...v0.8.0
[0.7.3]: https://github.com/TheBozos/TMB_Recomp/compare/v0.7.2...v0.7.3
[0.7.2]: https://github.com/TheBozos/TMB_Recomp/compare/v0.7.1...v0.7.2
[0.7.1]: https://github.com/TheBozos/TMB_Recomp/compare/v0.7.0...v0.7.1
[0.7.0]: https://github.com/TheBozos/TMB_Recomp/compare/v0.6.0...v0.7.0
[0.6.0]: https://github.com/TheBozos/TMB_Recomp/compare/v0.5.0...v0.6.0
[0.5.0]: https://github.com/TheBozos/TMB_Recomp/compare/v0.4.0...v0.5.0
[0.4.0]: https://github.com/TheBozos/TMB_Recomp/compare/v0.3.2...v0.4.0
[0.3.2]: https://github.com/TheBozos/TMB_Recomp/compare/v0.3.1...v0.3.2
[0.3.1]: https://github.com/TheBozos/TMB_Recomp/compare/v0.3.0...v0.3.1
[0.3.0]: https://github.com/TheBozos/TMB_Recomp/compare/v0.2.0...v0.3.0
[0.2.0]: https://github.com/TheBozos/TMB_Recomp/compare/v0.1.0...v0.2.0
[0.1.0]: https://github.com/TheBozos/TMB_Recomp/releases/tag/v0.1.0
