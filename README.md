# Paint Splash Decompilation

![Paint Splash Decomp](docs/banner.jpg)

A decompilation of Paper Mario: Color Splash (Wii U) into C++, one function at a time, for
[Paint Splash](https://github.com/SomeComputerGuy/paintsplash), the native Android port.

Every function here is checked against the original game before it is merged: it must give the
same results on 10,000 generated inputs (two seeds), reach every branch, and catch all of 1,000
mutated versions of itself.

## Progress

| | Done | Total | |
|---|---:|---:|---:|
| Functions | 12,987 | 24,643 | 52.7% |
| Code size (instructions) | 303,072 | 1,911,514 | 15.9% |

Updated 2026-12-16 21:17 UTC. Functions are done from the leaves (small functions that call nothing) upward
through the call graph, so progress by count runs ahead of progress by size.

## Status

- [x] Verification harness (differential test, branch coverage, mutation test) retargeted to Color Splash
- [x] Functions decompiled one at a time, each checked automatically before it is merged
- [ ] Shared game object types (one header per class) in place of per-function structs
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
  `tools/verify/units/` has one test spec per function.

Checking needs a reference build made from your own decrypted game by Paint Splash; instructions
follow once that tool is in the Paint Splash repository.

## License

CC0-1.0 (see `LICENSE`).
