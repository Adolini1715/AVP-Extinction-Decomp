# Aliens versus Predator: Extinction, decompilation

Readable C++ source for **Aliens versus Predator: Extinction** (Zono, 2003, original Xbox,
USA retail), reconstructed from the game's machine code.

- **7,978 of the game's 8,002 functions** decompiled (99.6% of its code by size).
- **Every decompiled function is verified**: it is checked against the original machine code
  (same return value, same stack, same memory writes) on calls the game itself makes, and the
  whole build is checked against an all-translated reference over recorded play sessions.
  `verified.json` lists every passing check.
- Files carry Zono's own file names where the PlayStation 2 release's symbol table gives them
  (93 files); the rest are named after their main class.

This repository holds no game data. It is built by the
[AVP-Extinction-PC](https://github.com/Adolini1715/AVP-Extinction-PC) port, which translates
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

The 24 functions not yet decompiled are kept in their translated form. Work in progress
replaces the Xbox SDK libraries (C runtime, DirectSound, Direct3D, the WMA decoder) with native
code in the same verified way.

## Licence

See `NOTICE.md`: the reconstructed game code in `src/` carries no licence from this project;
the PC layer, headers and tools are MIT (`LICENSE`).
