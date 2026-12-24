// Online play (BozoEngine's netplay, BozoEngine/docs/netplay.md): every player runs the whole game on their own PC and
// only the pads travel; the host gives the others its state, then every machine runs the same frames from it. Off until
// a player hosts or joins: the settings window's Online tab (F2), or --net-host / --net-join on the command line.
//
// TMB's side:
//   - up to four players (the game's 3 and 4 player modes, on the multitap's slots: runtime/tmb_overrides.cpp);
//   - while a session is live (bozo::net::live()) nothing of one PC's own settings writes the game's memory: no cheat
//     acts (runtime/tmb_cheats.cpp; the Cheats tab is hidden by the engine), the match's views stay 4:3
//     (runtime/tmb_widescreen.cpp), and the game's PC SETTINGS pages are left out (runtime/tmb_menu.cpp);
//   - the build identity is the engine's default, the running executable's hash. A player's build (tools/tmb_build.py,
//     cmake/bozo.cmake TMB_SAME_BUILD) compiles in no folder of the PC and no link time, so every install of a release
//     built with its kit has byte-identical executables.
#pragma once

#include "bozo/host/free_host.h"
#include "bozo/net/lockstep.h"

#include <functional>
#include <string>
#include <utility>

#ifndef TMB_PORT_VERSION
#define TMB_PORT_VERSION "dev"
#endif

namespace tmb::netplay
{
    inline bozo::net::NetplayOptions options(const bozo::host::FreeOptions &opt, const bozo::net::CommandLine &net,
                                             std::function<void(const std::string &)> notify,
                                             std::function<void(const char *)> waiting = {})
    {
        bozo::net::NetplayOptions o;
        o.gameTag = opt.gameTag;
        o.portVersion = TMB_PORT_VERSION; // release.ini's version (cmake/bozo.cmake), "dev" in a checkout
        o.maxPlayers = 4;
        o.cardFolder = opt.cardDir;
        o.hold = net.hold;
        o.holdPlayers = net.holdPlayers;
        o.notify = std::move(notify);
        o.waiting = std::move(waiting); // shown while another player holds the game (a movie on their side, late inputs)
        return o;
    }
}
