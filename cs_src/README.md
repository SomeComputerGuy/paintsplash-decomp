# cs_src — Color Splash decompiled source (layout)

Mirrors `wwhd_src/` in the Zelda WWHD decompilation (the model for this repo):

- `cs_src/<area>/*.cpp` — decompiled translation units. Each function is marked
  for the verifier either as `VERIFY(0xADDR, fn)` (style `PAINTSPLASH_FUNC`)
  or, for GameCube-style sources, with a `/* ADDRESS */` marker plus a
  `/* PAINTSPLASH glue ... */` block processed by `tools/verify/autoglue.py`.
- `cs_src/include/` — shared layout headers and callee bindings, one owner
  per header. `paintsplash.h` is the common base (guest-memory types from
  `tools/verify/include/gabi.h`, `PAINTSPLASH_OFFSET`/`PAINTSPLASH_SIZE`
  layout asserts); `bindings.h` holds the basic typedefs and, as units land,
  the by-address declarations of callees outside each unit.

No game code, data, or generated code lives here beyond the decompiled
source itself; everything derived from the player's `main.rpx` (images,
tables, recordings) is produced locally under `build/` and git-ignored.
Unit specs that tell the verifier how to test these sources live in
`tools/verify/units/`.
