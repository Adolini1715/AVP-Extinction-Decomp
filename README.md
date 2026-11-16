# Aliens versus Predator: Extinction, decompilation

> **Unofficial fan project.** Aliens versus Predator: Extinction is © 2003 its original rights
> holders: developed by Zono, published by Electronic Arts, licensed from Twentieth Century Fox
> (Fox Interactive). All rights to the game belong to them. This project is not affiliated with
> or endorsed by them, and includes no game data: you need your own copy of the game.

Readable C++ source for **Aliens versus Predator: Extinction** (Zono, 2003, original Xbox,
USA retail), reconstructed from the game's machine code.

- **All 7,994 of the game's functions** decompiled.
- **Every decompiled function is verified**: it is checked against the original machine code
  (same return value, same stack, same memory writes) on calls the game itself makes, and the
  whole build is checked against an all-translated reference over recorded play sessions.
  `verified.json` lists every passing check.
- Files carry Zono's own file names where the PlayStation 2 release's symbol table gives them
  (93 files); the rest are named after their main class.

This repository holds no game data. It is built by the
[AVP-Extinction-Port](https://github.com/Adolini1715/AVP-Extinction-Port) port, which translates
the rest of the game from the player's own disc and compiles these functions as native code in
place of their translated versions.

## Layout

| Path | What |
|---|---|
| `src/*.cpp` | The decompiled game. Each file starts with an index of its functions: address, signature, calling convention, status |
| `include/avpe/guest.h` | The bridge between decompiled C++ and the code that is still translated (guest memory, registers, calls) |
| `include/avpe/types.h`, `classes.h`, `class_index.h` | Engine types, all 934 classes, what is known per class (parent, vtable, methods) |
| `platform/` | The PC layer: input, launcher, menus, fonts, saves, settings, session recording |
| `tools/` | Verification and progress tools (`progress.py`, `sweep.py`, `rtfuzz.py`) |
| `verified.json` | Every passing verification check |

## Status

- 16 decompiled functions (pause handling, controller input, level loading, the movie thread)
  are not used by the port: its PC layer serves those calls itself.
- `src/rt_crt.cpp` and `src/rt_xapi.cpp` replace 76 functions of the Xbox SDK libraries (file
  and save-game calls, the C runtime's maths, `sprintf` and its formatting engine, the wrappers
  around the memory allocator), verified the same way. Four more (the allocator's allocate and
  free, and two for run-time type information) are written but switched off (`pending_`) until every
  one of their paths has been checked.
- Still translated: Direct3D and DirectSound bookkeeping, the WMA decoder, the rest of the
  allocator, threads and start-up. That is the current work.
- `verified_paths.json` records which basic blocks of each function its checks ran. About 40%
  of game functions are verified on every path; the rest on the paths recorded play and probes
  reach.

## Licence

See `NOTICE.md`: the reconstructed game code in `src/` carries no licence from this project;
the PC layer, headers and tools are MIT (`LICENSE`).
