# TMB on BozoEngine (phase 4, BozoEngine's docs/phase4-inventory.md): TMB's runtime/ built against BozoEngine instead
# of the PS2Recomp fork. Milestone M0: headless; M1: the window (tmb), the packs built from the disc.
#
#   cmake -S . -B build/bozo -G Ninja -DBOZO_ENGINE_DIR=<BozoEngine> -DTMB_ELF=<SCUS_971.01>
#         -DTMB_ISO=<the disc image> [-DBOZO_FFMPEG_ROOT=<kit>/ffmpeg] [-DTMB_WINDOW=OFF]
#
# Targets:
# - tmb: the game in a window, in real time (SDL3, OpenGL 3.3: BozoEngine's bozo_app; TMB_WINDOW, on by default).
# - tmb_packs: the texture and mesh packs (tools/tmb_texture_pack.py, tools/tmb_mesh_pack.py on BozoEngine's
#   tools/native_pack) from the disc image's files, into <build>/packs; the runtime's built-in pack paths point there.
# - tmb-headless: the game on BozoEngine with no window (the free host: every library native, the disc image read,
#   BozoEngine's own timing); it reports the frames and the game's state.
# - tmb-check: BozoEngine's call-log checker (bozo-run, tools/run/README.md) with TMB's overrides running natively:
#   tmb-check <log.clg> --pinned --ref <run.ref> ...
#
# The generated code: bozo-recomp with the externals bozo-externals writes from the ELF (the stubs BozoEngine answers),
# recomp/tmb_stubs.txt and TMB's override list (tools/tmb_overrides_list.py, from runtime/*.cpp).

# BozoEngine: the release cmake/bozo_engine.json pins, fetched into BozoEngine/ (cmake/bozo_engine_fetch.cmake), unless
# BOZO_ENGINE_DIR names another tree (development: a BozoEngine checkout).
set(BOZO_ENGINE_DIR "" CACHE PATH "BozoEngine's source tree (default: the release cmake/bozo_engine.json pins, in BozoEngine/)")
if(NOT BOZO_ENGINE_DIR OR BOZO_ENGINE_DIR STREQUAL "${CMAKE_SOURCE_DIR}/BozoEngine")
    include("${CMAKE_CURRENT_LIST_DIR}/bozo_engine_fetch.cmake")
    set(BOZO_ENGINE_DIR "${bozo_engine_tree}")
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${CMAKE_CURRENT_LIST_DIR}/bozo_engine.json")
endif()
set(TMB_ELF "" CACHE FILEPATH "TMB's executable (SCUS_971.01), extracted from the disc")
set(TMB_GEN_FILES 32 CACHE STRING "How many .cpp files the generated code is split into")
set(TMB_GEN_OPT "-O1" CACHE STRING "Optimisation of the generated code")
if(WIN32)
    enable_language(RC)
    set_source_files_properties("${CMAKE_SOURCE_DIR}/runtime/app/utf8.rc" PROPERTIES
        OBJECT_DEPENDS "${CMAKE_SOURCE_DIR}/runtime/app/tmb.manifest")
endif()
function(tmb_native_manifest target)
    if(WIN32)
        target_sources(${target} PRIVATE "${CMAKE_SOURCE_DIR}/runtime/app/utf8.rc")
    endif()
endfunction()
set(TMB_ISO "" CACHE FILEPATH "TMB's disc image (the packs are built from its files)")
set(TMB_DISC_DIR "" CACHE PATH "The packs' files already extracted from the disc (tools/tmb_build.py: <dir>/.extracted marks them done); else read from TMB_ISO here")
option(TMB_WINDOW "Build tmb, the game in a window (BozoEngine's bozo_app: SDL3, OpenGL 3.3)" ON)
if(NOT BOZO_ENGINE_DIR OR NOT EXISTS "${BOZO_ENGINE_DIR}/CMakeLists.txt")
    message(FATAL_ERROR "TMB: set BOZO_ENGINE_DIR to BozoEngine's source tree")
endif()
if(NOT TMB_ELF OR NOT EXISTS "${TMB_ELF}")
    message(FATAL_ERROR "TMB: set TMB_ELF to the game's executable (SCUS_971.01)")
endif()
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release)
endif()

# BozoEngine's own TMB generation (its call-log checks) is not wanted here: TMB generates its own.
set(BOZO_TMB_ELF "" CACHE FILEPATH "" FORCE)
# A player's build (tools/tmb_build.py sets it): nothing of this PC's folders compiled in and, on Windows, no link time in
# the executable's header, so every install of a release built with its kit makes byte-identical executables. Online play
# (bozo/tmb_netplay.h) lets in only players whose executables hash the same. Off: a developer's build keeps the build
# folder's ELF and packs as its defaults (the game folder's copies are found beside the executable either way).
option(TMB_SAME_BUILD "No folder of this PC and no link time in the executables (a player's build)" OFF)
if(TMB_SAME_BUILD AND MINGW)
    add_link_options(-Wl,--no-insert-timestamp)
endif()
# TMB's version, for online play's handshake (bozo/tmb_netplay.h): a release's release.ini (tools/make_release.py), else dev.
set(tmb_port_version "dev")
if(EXISTS "${CMAKE_SOURCE_DIR}/release.ini")
    file(STRINGS "${CMAKE_SOURCE_DIR}/release.ini" tmb_release_version REGEX "^version[ \t]*=")
    if(tmb_release_version)
        string(REGEX REPLACE "^version[ \t]*=[ \t]*" "" tmb_port_version "${tmb_release_version}")
    endif()
endif()
set(BOZO_APP ${TMB_WINDOW} CACHE BOOL "" FORCE)
add_subdirectory("${BOZO_ENGINE_DIR}" bozo)

find_package(Python3 REQUIRED COMPONENTS Interpreter)

set(gen_dir "${CMAKE_BINARY_DIR}/tmb_gen")
set(native_original_dir "${CMAKE_BINARY_DIR}/native_original")
set(overrides_list "${gen_dir}/tmb_overrides.txt")
set(externals "${gen_dir}/tmb_externals.txt")
file(GLOB TMB_RUNTIME_SOURCES CONFIGURE_DEPENDS "${CMAKE_SOURCE_DIR}/runtime/*.cpp")
option(TMB_DECOMP_CENSUS "The decompiled routines' field census (tools/tmb_decomp_census.py): a slow build for the typing" OFF)
if(TMB_DECOMP_CENSUS)
    add_compile_definitions(TMB_DECOMP_CENSUS)
endif()
# The decompiled routines (decomp/README.md): the harness (decomp/core) and the game's routines (decomp/src).
file(GLOB_RECURSE TMB_DECOMP_SOURCES CONFIGURE_DEPENDS "${CMAKE_SOURCE_DIR}/decomp/core/*.cpp" "${CMAKE_SOURCE_DIR}/decomp/src/*.cpp")

add_custom_command(
    OUTPUT ${overrides_list}
    COMMAND ${CMAKE_COMMAND} -E make_directory ${gen_dir}
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/tmb_overrides_list.py" "${CMAKE_SOURCE_DIR}/runtime" ${overrides_list} "${CMAKE_SOURCE_DIR}/decomp"
    DEPENDS "${CMAKE_SOURCE_DIR}/tools/tmb_overrides_list.py" ${TMB_RUNTIME_SOURCES} ${TMB_DECOMP_SOURCES}
    COMMENT "Listing TMB's overrides")
add_custom_command(
    OUTPUT ${externals}
    COMMAND bozo-externals ${TMB_ELF} ${externals} --overrides ${overrides_list} --stubs "${CMAKE_SOURCE_DIR}/recomp/tmb_stubs.txt"
    DEPENDS bozo-externals ${overrides_list} "${CMAKE_SOURCE_DIR}/recomp/tmb_stubs.txt" ${TMB_ELF}
    COMMENT "Writing the externals list")

set(gen_files ${gen_dir}/tmb_functions.h ${gen_dir}/tmb_table.cpp)
math(EXPR last "${TMB_GEN_FILES} - 1")
foreach(i RANGE ${last})
    string(LENGTH "${i}" len)
    if(len EQUAL 1)
        set(n "00${i}")
    elseif(len EQUAL 2)
        set(n "0${i}")
    else()
        set(n "${i}")
    endif()
    list(APPEND gen_files ${gen_dir}/tmb_${n}.cpp)
endforeach()
add_custom_command(
    OUTPUT ${gen_files}
    COMMAND bozo-recomp ${TMB_ELF} ${gen_dir} --prefix tmb --files ${TMB_GEN_FILES} --no-comments --externals ${externals}
    DEPENDS bozo-recomp ${externals} ${TMB_ELF}
    COMMENT "Recompiling TMB")
# The generated code alone (tools/tmb_build.py's recompile step, before the compile).
add_custom_target(tmb_recompile DEPENDS ${gen_files})
# TMB_NO_GENERATED: the game without its recompiled code (decomp/README.md, "Without the recompiled code"): the
# generated functions' table stays (the addresses, the resume ranges), each function an abort saying it ran. Only
# TMB_DECOMP=on can run it, the decompiled routines in their place.
option(TMB_NO_GENERATED "Build the game without its recompiled code (TMB_DECOMP=on only)" OFF)
if(TMB_NO_GENERATED)
    # Not in gen_dir: the recompiler removes the tmb_*.cpp there that are not its own, and Ninja does not make this one
    # again when the recompiled code came out unchanged.
    set(stand_ins "${CMAKE_BINARY_DIR}/tmb_stand_ins")
    file(MAKE_DIRECTORY "${stand_ins}")
    add_custom_command(
        OUTPUT ${stand_ins}/tmb_no_generated.cpp
        COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/tmb_no_generated.py" ${gen_dir}/tmb_functions.h ${stand_ins}/tmb_no_generated.cpp
        DEPENDS ${gen_files} "${CMAKE_SOURCE_DIR}/tools/tmb_no_generated.py"
        COMMENT "Writing the generated functions' stand-ins")
    add_library(tmb_generated OBJECT ${gen_dir}/tmb_functions.h ${gen_dir}/tmb_table.cpp ${stand_ins}/tmb_no_generated.cpp)
    target_compile_definitions(tmb_generated PUBLIC TMB_NO_GENERATED=1)
else()
    add_library(tmb_generated OBJECT ${gen_files})
endif()
add_custom_command(
    OUTPUT ${native_original_dir}/tmb_hud_original.cpp ${native_original_dir}/tmb_hud_original.h
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/tmb_hud_fixture.py" ${gen_dir} hud ${native_original_dir}
    DEPENDS ${gen_files} "${CMAKE_SOURCE_DIR}/tools/tmb_hud_fixture.py"
    COMMENT "Extracting original HUD blocks for optional comparisons")
target_sources(tmb_generated PRIVATE ${native_original_dir}/tmb_hud_original.cpp ${native_original_dir}/tmb_hud_original.h)
add_custom_command(
    OUTPUT ${native_original_dir}/tmb_vehicle_original.cpp ${native_original_dir}/tmb_vehicle_original.h
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/tmb_hud_fixture.py" ${gen_dir} vehicle ${native_original_dir}
    DEPENDS ${gen_files} "${CMAKE_SOURCE_DIR}/tools/tmb_hud_fixture.py"
    COMMENT "Extracting original vehicle blocks for optional comparisons")
target_sources(tmb_generated PRIVATE ${native_original_dir}/tmb_vehicle_original.cpp ${native_original_dir}/tmb_vehicle_original.h)
add_custom_command(
    OUTPUT ${native_original_dir}/tmb_contact_original.cpp ${native_original_dir}/tmb_contact_original.h
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/tmb_hud_fixture.py" ${gen_dir} contact ${native_original_dir}
    DEPENDS ${gen_files} "${CMAKE_SOURCE_DIR}/tools/tmb_hud_fixture.py"
    COMMENT "Extracting original terrain/contact blocks for optional comparisons")
target_sources(tmb_generated PRIVATE ${native_original_dir}/tmb_contact_original.cpp ${native_original_dir}/tmb_contact_original.h)
target_link_libraries(tmb_generated PUBLIC bozo_runtime_headers)
target_include_directories(tmb_generated PUBLIC ${gen_dir} ${native_original_dir})
target_compile_options(tmb_generated PRIVATE ${TMB_GEN_OPT} -w)

# TMB's runtime: an object library (its port registration, BOZO_PORT, must be linked whatever references it).
add_library(tmb_runtime OBJECT ${TMB_RUNTIME_SOURCES})
target_include_directories(tmb_runtime PUBLIC "${CMAKE_SOURCE_DIR}/runtime" ${gen_dir} ${native_original_dir})
target_link_libraries(tmb_runtime PUBLIC bozo_port bozo_render bozo_libs bozo_runtime_core)
# The Cheats tab of the settings window (F2): ImGui's core and the tab list (bozo_ui, no SDL3; BOZO_SETTINGS_UI), with
# the window. The headless programs link it too and never draw it.
if(TMB_WINDOW)
    target_link_libraries(tmb_runtime PUBLIC bozo_ui)
endif()
add_dependencies(tmb_runtime tmb_generated)
set_source_files_properties("${CMAKE_SOURCE_DIR}/runtime/tmb_native_math.cpp" "${CMAKE_SOURCE_DIR}/runtime/tmb_projection_math.cpp" "${CMAKE_SOURCE_DIR}/runtime/tmb_hud_math.cpp" "${CMAKE_SOURCE_DIR}/runtime/tmb_vehicle_math.cpp" "${CMAKE_SOURCE_DIR}/runtime/tmb_hierarchy_math.cpp" "${CMAKE_SOURCE_DIR}/runtime/tmb_scene.cpp" PROPERTIES
    COMPILE_OPTIONS "-ffp-contract=off;-frounding-math")
set_source_files_properties("${CMAKE_SOURCE_DIR}/runtime/tmb_contact_math.cpp" PROPERTIES
    COMPILE_OPTIONS "-ffp-contract=off;-frounding-math")
target_compile_options(tmb_runtime PRIVATE -Wall -Wno-unused-function -Wno-unused-variable -Wno-unused-but-set-variable)
# TMB's runtime at -O2 for AVX2 with FMA, as the reference build (the fork) compiled it: GCC fuses a * b + c there
# (-ffp-contract=fast, its default outside ISO mode), and the matrices the runtime computes for the draws are those
# results. BozoEngine's renderer keeps the engine's own flags: its release has it compiled, and objects take no flags.
# Until 0.12.4 it had these too, so the draw lists (the PS2XREF1 `draws` field) differ from 0.12.4's and the fork's in
# the last digits of its vertices. What GCC fuses here also depends on its version: Ubuntu 24.04's 13.3 gives other
# last digits than the kit's 16.2. Nothing the game computes depends on either. A CPU without FMA (before 2013's
# Haswell, 2011's Bulldozer) cannot run TMB.
set(TMB_RUNTIME_ARCH "-mavx2;-mfma" CACHE STRING "Instruction set flags of TMB's runtime (the reference build's)")
set(TMB_RUNTIME_OPT "-O2" CACHE STRING "Optimisation of TMB's runtime (the reference build's)")
target_compile_options(tmb_runtime PRIVATE ${TMB_RUNTIME_ARCH} ${TMB_RUNTIME_OPT})
# The packs: from the disc image's files (only those they read: .TEX, .RTX, .NGP, .PTR), into the build folder; with
# TMB_DISC_DIR, from files already extracted there (tools/tmb_build.py). Both paths build the packs locally.
if(TMB_ISO OR TMB_DISC_DIR)
    set(pack_dir "${CMAKE_BINARY_DIR}/packs")
    set(disc_dir "${CMAKE_BINARY_DIR}/disc")
    set(native_pack "${BOZO_ENGINE_DIR}/tools/native_pack")
    file(GLOB native_pack_sources CONFIGURE_DEPENDS "${native_pack}/*.py")
    if(TMB_DISC_DIR)
        set(disc_dir "${TMB_DISC_DIR}")
    else()
        add_custom_command(
            OUTPUT "${disc_dir}/.extracted"
            COMMAND Python3::Interpreter "${native_pack}/ps2_disc.py" extract "${TMB_ISO}" "${disc_dir}" --ext .TEX,.RTX,.NGP,.PTR
            COMMAND ${CMAKE_COMMAND} -E touch "${disc_dir}/.extracted"
            DEPENDS "${TMB_ISO}" "${native_pack}/ps2_disc.py"
            COMMENT "Reading the packs' files from the disc image")
    endif()
    add_custom_command(
        OUTPUT "${pack_dir}/tmb_textures.pack"
        COMMAND ${CMAKE_COMMAND} -E make_directory "${pack_dir}"
        COMMAND ${CMAKE_COMMAND} -E env "BOZO_ENGINE_TOOLS=${BOZO_ENGINE_DIR}/tools"
                "${Python3_EXECUTABLE}" "${CMAKE_SOURCE_DIR}/tools/tmb_texture_pack.py" "${disc_dir}" "${TMB_ELF}" "${pack_dir}/tmb_textures.pack"
        DEPENDS "${disc_dir}/.extracted" "${CMAKE_SOURCE_DIR}/tools/tmb_texture_pack.py" ${native_pack_sources} "${TMB_ELF}"
        COMMENT "Building the texture pack")
    add_custom_command(
        OUTPUT "${pack_dir}/tmb_meshes.pack"
        COMMAND ${CMAKE_COMMAND} -E make_directory "${pack_dir}"
        COMMAND ${CMAKE_COMMAND} -E env "BOZO_ENGINE_TOOLS=${BOZO_ENGINE_DIR}/tools"
                "${Python3_EXECUTABLE}" "${CMAKE_SOURCE_DIR}/tools/tmb_mesh_pack.py" "${disc_dir}" "${pack_dir}/tmb_meshes.pack"
        DEPENDS "${disc_dir}/.extracted" "${CMAKE_SOURCE_DIR}/tools/tmb_mesh_pack.py" ${native_pack_sources}
        COMMENT "Building the mesh pack")
    add_custom_target(tmb_packs ALL DEPENDS "${pack_dir}/tmb_textures.pack" "${pack_dir}/tmb_meshes.pack")
    add_dependencies(tmb_runtime tmb_packs)
else()
    message(FATAL_ERROR "Set TMB_ISO or TMB_DISC_DIR to build the native texture and mesh packs")
endif()
if(NOT TMB_SAME_BUILD)
    target_compile_definitions(tmb_runtime PRIVATE TMB_TEXTURE_PACK="${pack_dir}/tmb_textures.pack"
                                                   TMB_MESH_PACK="${pack_dir}/tmb_meshes.pack")
endif()

# The decompilation (decomp/README.md): the game's routines rewritten in C++, bound over the recompiled ones by
# tmb::decomp::install (the headless and window programs). Its floats go through BozoEngine's PS2 arithmetic; the host's
# float unit must not fuse or reorder anything there.
# The largest files first: Ninja starts them in this order, so none of them is left compiling alone at the end. By name,
# not by size: the order is also the link's, and it must be the same on every PC (TMB_SAME_BUILD).
set(large sound ui launch vehicle weap particle ai game hud terrain collis hdcar uimemcard shelloverlays shell)
list(TRANSFORM large REPLACE "(.+)" "${CMAKE_SOURCE_DIR}/decomp/src/\\1.cpp")
list(REMOVE_ITEM TMB_DECOMP_SOURCES ${large})
list(PREPEND TMB_DECOMP_SOURCES ${large})
add_library(tmb_decomp OBJECT ${TMB_DECOMP_SOURCES})
target_include_directories(tmb_decomp PUBLIC "${CMAKE_SOURCE_DIR}/decomp/include" "${CMAKE_SOURCE_DIR}/runtime")
# BozoEngine's shared library decomps (its docs/specs/shared-decomp.md): the binder (bozo_decomp) and the routines,
# an OBJECT library (bozo_decomp_lib) whose static registrations must be linked into each program itself (an object
# library's objects reach only the targets linking it directly).
target_link_libraries(tmb_decomp PUBLIC bozo_port bozo_libs bozo_runtime_core bozo_decomp)
# -O1: half of -O3's compile time over these half a million lines, for 2 to 3 % more CPU time in the scripted matches.
# The game plays the same bit for bit: the PS2's arithmetic is integer code, and nothing may fuse or reorder.
# BozoEngine's shared routines are the same kind of code.
set(TMB_DECOMP_OPT "-O1" CACHE STRING "Optimisation of the decompiled routines (-Og: the quickest build, a developer's)")
target_compile_options(tmb_decomp PRIVATE -Wall -ffp-contract=off -frounding-math ${TMB_DECOMP_OPT})
target_compile_options(bozo_decomp_lib PRIVATE ${TMB_DECOMP_OPT})
# The headers nearly every routine's file includes, parsed once. The files still include what they use: they compile
# without it, to the same objects.
option(TMB_DECOMP_PCH "Precompile the decompiled routines' common headers" ON)
if(TMB_DECOMP_PCH)
    target_precompile_headers(tmb_decomp PRIVATE
        <bit> <cstddef> <cstdint>
        "${CMAKE_SOURCE_DIR}/decomp/include/tmb/decomp/routine.h"
        "${CMAKE_SOURCE_DIR}/decomp/include/tmb/decomp/lifted.h"
        "${CMAKE_SOURCE_DIR}/decomp/include/tmb/decomp/ps2float.h"
        "${BOZO_ENGINE_DIR}/runtime/include/bozo/recomp.h"
        "${CMAKE_SOURCE_DIR}/decomp/src/symbols.h"
        "${CMAKE_SOURCE_DIR}/decomp/src/smalldata.h")
endif()
add_dependencies(tmb_decomp tmb_generated)
# The lifted routines (decomp/src/lifted, tools/tmb_decomp_lift.py) are the generated code's statements: built as it is.
file(GLOB TMB_DECOMP_LIFTED CONFIGURE_DEPENDS "${CMAKE_SOURCE_DIR}/decomp/src/lifted/*.cpp")
set_source_files_properties(${TMB_DECOMP_LIFTED} PROPERTIES COMPILE_OPTIONS "${TMB_GEN_OPT};-w")

if(TARGET bozo_run)
    add_executable(tmb-check bozo/tmb_check.cpp)
    tmb_native_manifest(tmb-check)
    target_link_libraries(tmb-check PRIVATE tmb_runtime tmb_generated bozo_run)
    target_compile_definitions(tmb-check PRIVATE BOZO_RUN_DEFAULT_ELF="${TMB_ELF}")
    # --window: the pinned run shown in BozoEngine's window, its chosen frames captured (milestone M5's pictures).
    if(TMB_WINDOW)
        target_link_libraries(tmb-check PRIVATE bozo_app)
        target_compile_definitions(tmb-check PRIVATE TMB_CHECK_WINDOW=1)
    endif()
    if(MINGW)
        target_link_options(tmb-check PRIVATE -static -Wl,--stack,268435456)
    endif()
endif()

add_executable(tmb-headless bozo/tmb_headless.cpp)
tmb_native_manifest(tmb-headless)
target_link_libraries(tmb-headless PRIVATE tmb_runtime tmb_decomp tmb_generated bozo_host bozo_netplay bozo_decomp_lib)
bozo_add_invites(tmb-headless) # online play's invite codes: wyrmyon's bridge beside the program
target_compile_definitions(tmb-headless PRIVATE TMB_PORT_VERSION="${tmb_port_version}")
if(NOT TMB_SAME_BUILD)
    target_compile_definitions(tmb-headless PRIVATE BOZO_RUN_DEFAULT_ELF="${TMB_ELF}")
endif()

# The launcher's "Enhance textures" step (tools/tmb_texture_enhance.py): a texture dump made into a replacement pack with
# Real-ESRGAN, on the player's PC (docs/TEXTURE_UPSCALING.md). Reads PNGs with BozoEngine's reader; no other dependency.
add_executable(tmb-texture-pack bozo/tmb_texture_pack.cpp)
tmb_native_manifest(tmb-texture-pack)
target_link_libraries(tmb-texture-pack PRIVATE bozo_render)
target_compile_options(tmb-texture-pack PRIVATE -Wall -Wextra)
if(MINGW)
    target_link_options(tmb-texture-pack PRIVATE -static)
endif()

# Explicit target: exact native matrix/ABI checks against the owner's generated leaf functions. No disc or game run.
add_executable(tmb-native-math-tests EXCLUDE_FROM_ALL tests/native_math_tests.cpp tests/native_direction_callers.cpp)
target_include_directories(tmb-native-math-tests PRIVATE "${CMAKE_SOURCE_DIR}/runtime" ${gen_dir})
target_compile_options(tmb-native-math-tests PRIVATE -ffp-contract=off -frounding-math)
target_link_libraries(tmb-native-math-tests PRIVATE tmb_runtime tmb_generated bozo_host)
if(MINGW)
    target_link_options(tmb-native-math-tests PRIVATE -static -Wl,--stack,268435456)
endif()
add_executable(tmb-native-hud-tests EXCLUDE_FROM_ALL tests/native_hud_tests.cpp)
target_include_directories(tmb-native-hud-tests PRIVATE "${CMAKE_SOURCE_DIR}/runtime" ${gen_dir})
target_compile_options(tmb-native-hud-tests PRIVATE -ffp-contract=off -frounding-math)
target_link_libraries(tmb-native-hud-tests PRIVATE tmb_runtime tmb_generated bozo_host)
if(MINGW)
    target_link_options(tmb-native-hud-tests PRIVATE -static -Wl,--stack,268435456)
endif()
add_executable(tmb-native-particle-tests EXCLUDE_FROM_ALL tests/native_particle_tests.cpp)
target_include_directories(tmb-native-particle-tests PRIVATE "${CMAKE_SOURCE_DIR}/runtime" ${gen_dir})
target_link_libraries(tmb-native-particle-tests PRIVATE tmb_runtime tmb_generated bozo_host)
if(MINGW)
    target_link_options(tmb-native-particle-tests PRIVATE -static -Wl,--stack,268435456)
endif()
add_executable(tmb-native-vehicle-tests EXCLUDE_FROM_ALL tests/native_vehicle_tests.cpp)
target_include_directories(tmb-native-vehicle-tests PRIVATE "${CMAKE_SOURCE_DIR}/runtime" ${gen_dir})
target_compile_options(tmb-native-vehicle-tests PRIVATE -ffp-contract=off -frounding-math)
target_link_libraries(tmb-native-vehicle-tests PRIVATE tmb_runtime tmb_generated bozo_host)
if(MINGW)
    target_link_options(tmb-native-vehicle-tests PRIVATE -static -Wl,--stack,268435456)
endif()
add_executable(tmb-native-hierarchy-tests EXCLUDE_FROM_ALL tests/native_hierarchy_tests.cpp tests/native_hierarchy_callers.cpp)
target_include_directories(tmb-native-hierarchy-tests PRIVATE "${CMAKE_SOURCE_DIR}/runtime" ${gen_dir})
target_compile_options(tmb-native-hierarchy-tests PRIVATE -ffp-contract=off -frounding-math)
target_link_libraries(tmb-native-hierarchy-tests PRIVATE tmb_runtime tmb_generated bozo_host)
if(MINGW)
    target_link_options(tmb-native-hierarchy-tests PRIVATE -static -Wl,--stack,268435456)
endif()
add_executable(tmb-native-contact-tests EXCLUDE_FROM_ALL tests/native_contact_tests.cpp tests/native_sphere_lod_callers.cpp)
target_include_directories(tmb-native-contact-tests PRIVATE "${CMAKE_SOURCE_DIR}/runtime" ${gen_dir})
target_compile_options(tmb-native-contact-tests PRIVATE -ffp-contract=off -frounding-math)
target_link_libraries(tmb-native-contact-tests PRIVATE tmb_runtime tmb_generated bozo_host)
if(MINGW)
    target_link_options(tmb-native-contact-tests PRIVATE -static -Wl,--stack,268435456)
endif()
add_executable(tmb-native-scene-tests EXCLUDE_FROM_ALL tests/native_scene_tests.cpp)
target_include_directories(tmb-native-scene-tests PRIVATE "${CMAKE_SOURCE_DIR}/runtime" ${gen_dir})
target_compile_options(tmb-native-scene-tests PRIVATE -ffp-contract=off -frounding-math)
target_link_libraries(tmb-native-scene-tests PRIVATE tmb_runtime tmb_generated bozo_host)
if(MINGW)
    target_link_options(tmb-native-scene-tests PRIVATE -static -Wl,--stack,268435456)
endif()
add_executable(tmb-native-projection-tests EXCLUDE_FROM_ALL tests/native_projection_tests.cpp)
target_include_directories(tmb-native-projection-tests PRIVATE "${CMAKE_SOURCE_DIR}/runtime" ${gen_dir})
target_compile_options(tmb-native-projection-tests PRIVATE -ffp-contract=off -frounding-math)
target_link_libraries(tmb-native-projection-tests PRIVATE tmb_runtime tmb_generated bozo_host)
if(MINGW)
    target_link_options(tmb-native-projection-tests PRIVATE -static -Wl,--stack,268435456)
endif()

add_executable(tmb-native-object-packet-tests EXCLUDE_FROM_ALL tests/native_object_packet_tests.cpp)
target_include_directories(tmb-native-object-packet-tests PRIVATE "${CMAKE_SOURCE_DIR}/runtime" ${gen_dir})
target_compile_options(tmb-native-object-packet-tests PRIVATE -ffp-contract=off -frounding-math)
target_link_libraries(tmb-native-object-packet-tests PRIVATE tmb_runtime tmb_generated bozo_host)
if(MINGW)
    target_link_options(tmb-native-object-packet-tests PRIVATE -static -Wl,--stack,268435456)
endif()
add_executable(tmb-native-texture-input-tests EXCLUDE_FROM_ALL tests/native_texture_input_tests.cpp)
target_include_directories(tmb-native-texture-input-tests PRIVATE "${CMAKE_SOURCE_DIR}/runtime" ${gen_dir})
target_compile_options(tmb-native-texture-input-tests PRIVATE -ffp-contract=off -frounding-math)
target_link_libraries(tmb-native-texture-input-tests PRIVATE tmb_runtime tmb_generated bozo_host)
if(MINGW)
    target_link_options(tmb-native-texture-input-tests PRIVATE -static -Wl,--stack,268435456)
endif()
add_executable(tmb-native-shader-tests EXCLUDE_FROM_ALL tests/native_shader_tests.cpp)
target_include_directories(tmb-native-shader-tests PRIVATE "${CMAKE_SOURCE_DIR}/runtime")
target_compile_options(tmb-native-shader-tests PRIVATE ${TMB_RUNTIME_ARCH} ${TMB_RUNTIME_OPT})
if(MINGW)
    target_link_options(tmb-native-shader-tests PRIVATE -static)
endif()
if(MINGW)
    target_link_options(tmb-headless PRIVATE -static -Wl,--stack,268435456)
endif()

if(TMB_WINDOW)
    add_executable(tmb bozo/tmb_window.cpp)
    tmb_native_manifest(tmb)
    target_link_libraries(tmb PRIVATE tmb_runtime tmb_decomp tmb_generated bozo_host bozo_app bozo_netplay_ui bozo_decomp_lib)
    bozo_add_invites(tmb)
    target_compile_definitions(tmb PRIVATE TMB_PORT_VERSION="${tmb_port_version}")
    if(NOT TMB_SAME_BUILD)
        target_compile_definitions(tmb PRIVATE BOZO_RUN_DEFAULT_ELF="${TMB_ELF}")
    endif()
    if(WIN32)
        enable_language(RC)
        target_sources(tmb PRIVATE "${CMAKE_SOURCE_DIR}/runtime/app/tmb.rc")
        # A player's build (tools/tmb_build.py): a GUI-subsystem exe, no console window; started from a terminal it
        # still prints there (bozo::app attaches to the parent's console).
        option(TMB_GUI_SUBSYSTEM "tmb.exe without a console window (the players' build)" OFF)
        if(TMB_GUI_SUBSYSTEM)
            set_target_properties(tmb PROPERTIES WIN32_EXECUTABLE ON)
        endif()
    endif()
    if(MINGW)
        target_link_options(tmb PRIVATE -static -Wl,--stack,268435456)
    endif()
endif()
