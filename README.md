# Paint Splash Decompilation

![Paint Splash Decomp](docs/banner.jpg)

A decompilation of Paper Mario: Color Splash (Wii U) into C++, one function at a time, for
[Paint Splash](https://github.com/SomeComputerGuy/paintsplash), the native Android port.

Every function here is checked against the original game before it is merged: it must give the
same results on 10,000 generated inputs (two seeds), reach every branch, and catch every one of up
to 200 mutated versions of itself.

## Progress

| | First pass (verified) | Total | |
|---|---:|---:|---:|
| Functions | 20,687 | 27,595 | 75.0% |
| Code size (instructions) | 529,439 | 1,916,412 | 27.6% |

First pass means the function is proven to behave exactly like the original, not that it is
finished source. Most still use per-function structs, raw addresses and placeholder names, and
many come from an automated m2c pass. Every function needs a second pass (shared game types, real
names and globals); none has had it yet.

Updated 2026-12-19 17:38 UTC. Functions are done from the leaves (small functions that call nothing) upward
through the call graph, so progress by count runs ahead of progress by size.

## Status

- [x] Verification harness (differential test, branch coverage, mutation test) retargeted to Color Splash
- [x] First pass: functions decompiled one at a time, each checked automatically before it is merged
- [ ] Second pass: shared game object types (one header per class), real names and globals
- [ ] Library code (NintendoWare sound, layout, fonts) reused from the Wind Waker HD decompilation
- [ ] Reference build tool in Paint Splash, so anyone can check functions against their own game
- [ ] Decompiled playthrough in Paint Splash

## Legal

This is an unofficial fan project. It is not affiliated with, endorsed or sponsored by Nintendo
or Intelligent Systems. "Paper Mario", "Color Splash", "Wii U" and related names are trademarks
of their respective owners and are used here only to say which game this work describes.

This repository contains only source code written for this project that reproduces the behaviour
of the game's functions. It contains no game code, data or assets: no executables, no
disassembly, no machine-generated code from the game, no textures, models, audio or text, and no
console keys.

Checking functions needs a copy of the game that you own, dumped by you from your own disc or
console. We do not condone piracy, and we will not help anyone obtain the game.

## Layout

- `cs_src/`: decompiled functions, one per file, named after the function's address.
- `tools/verify/`: the verification harness from the
  [Wind Waker HD decompilation](https://github.com/ZeldaWWHDDecomp/wwhd), retargeted to Color Splash.
  `tools/verify/units/` has one test spec per function; the harness files are links into `tools/wdt/`.
- `tools/wdt/`: [wiiu-decomp-tools](https://github.com/SomeComputerGuy/wiiu-decomp-tools) as a
  submodule (harness and m2c pipeline). Clone with
  `git clone --recurse-submodules https://github.com/SomeComputerGuy/paintsplash-decomp`, or run
  `git submodule update --init` in an existing clone.

Checking needs a reference build made from your own decrypted game by Paint Splash; instructions
follow once that tool is in the Paint Splash repository.

## License

CC0-1.0 (see `LICENSE`).
