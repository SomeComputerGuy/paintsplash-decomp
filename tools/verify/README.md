# tools/verify — Paint Splash verification harness

Differential verifier for decompiled Color Splash functions, vendored from
the Zelda WWHD decompilation (`harness/shared/wwhd` @
`8a1a072dea4ced7aec2b9c5ff1a101d03a40af3f`, CC0-1.0; `rpx.py`/`ppcdis.py`
from ZeldaWWHDRecomp @ `0ba6a4b`, MPL-2.0, notices kept in those files) and
retargeted to this game:

- Identifiers retargeted mechanically: `WWHD_*` -> `PAINTSPLASH_*` (env
  vars and the `PAINTSPLASH_FUNC`/`PAINTSPLASH_GLUE_FUNC` macros),
  `wwhd_src` -> `cs_src`, `cking.rpx` -> `main.rpx`.
- No GameCube signature dependency: Color Splash has no GC predecessor, so
  `funcdb.load_names` treats `names.tsv` as optional display data (written
  by `mknames.py` from the recompiled function list: address -> `f_ADDR`)
  and the GC table (`cs_to_gc.tsv`) does not exist; callee argument
  registers and result widths come from live-in analysis of the recompiled
  originals alone (`funcdb.Dataflow`/`RetWidth`), exactly as upstream
  already augments from code. Function addresses come from our own
  recompiler's function list (`build/gen/code_*.c`, 27,595 functions for
  USA v16), never from a WWHD table.
- `mkimage.py` dumps every allocated RPX section (CS: `.text`, `.rodata`,
  `.data`, `.sdata2`, `.sdata`, `.module_id`); ports `mkstatics.py` covers
  `.sdata`/`.sbss`.
- The port runtime (`ppc.h`, `espresso_fp.c`, the Cemu GX2 surface files,
  `verify_tap.h`) is not in this repo: `verify.py`/`decl_lint.py` take it
  from `$PAINTSPLASH_RUNTIME_DIR`, else `./runtime`, else the sibling
  `paintsplash` checkout (`../paintsplash`).

Not carried over (WWHD-game-specific; re-derive for CS when needed): the
2,281 WWHD unit specs in `units/` (empty here — CS specs are written per
unit as sources land), `assets.py` model-data manifest, `hd_signatures.tsv`
/ `callee_facts.tsv` / `ctor_sizes.tsv` / `ret_values.tsv` and the
`readable_*` lint suite (WWHD naming/readability gates), the `t60_*` true-
frame-rate directives' tests (the `gabi_t60.h` ABI header is vendored so
the harness builds, but no CS unit uses t60 directives), and the
`*_equiv.py`/`osmem_*` tests that compare the harness import models
(`src/*_model.h`: AX, pad, dynload, port constants, guest threads) against
the WWHD port's HLE. Those model headers are vendored verbatim because
`harness.cpp` includes them; they are **not** validated against Paint
Splash HLE — an `osmem` directive for CS must be re-derived from our
runtime before a unit relies on it.

## Running the self-tests

`python3 tools/verify/<name>_test.py` (exit 0 = pass). They need a host
`clang`/`clang++` in PATH and the port runtime headers (see above); a few
also need `build/gen` (see the per-test notes in REPORTs). Run through
`buildq` on shared machines like every other compile.

## Linux notes

Upstream's `harness.cpp` uses macOS-only APIs (`mach/mach.h` task/thread
info, `mach-o/dyld.h`, `pthread_get_stackaddr_np`, `malloc_zone_from_ptr`,
Mach-O `ucontext` fields). `include/mach/`, `include/mach-o/` and
`include/malloc/` carry stubs for non-Apple hosts (each falls back to
`include_next` on Apple): the budget/memstat queries report failure and
degrade to no-ops, the host-stack guard's stack/heap checks are inert.
`verify.py`'s link map flag is `-Wl,-Map,` off macOS (`-Wl,-map,` is
macOS ld64 syntax; GNU ld reads it as `-m ap`).

The harness also needs the port's `ppc.h` helpers `ppc_stfs_bits` /
`ppc_lfs_value` (upstream `runtime/include/ppc.h`); the Paint Splash
port's fork `ppc.h` does not define them yet — see the step-2 report.
