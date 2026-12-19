#!/usr/bin/env python3
"""mutate_uninit_test.py: in a mutant build (-O1, verify.FP, verify.MUT_INIT) a local whose initialisation a mutant
dropped reads a non-zero value on every host, so dropping `x = 0;` changes what the function returns or passes on.
Without MUT_INIT clang folds the read to 0 or leaves whatever a register holds (0 on x86-64 in the farm's survivors).
In the zero-init rerun build (verify.MUT_INIT_RERUN in place of MUT_INIT) the same reads, and a stack array that an
earlier call left non-zero, give 0 (clang < 16 accepts -ftrivial-auto-var-init=zero only with an extra flag; a build
that ignores it would leave the rerun meaningless). Both built and run; exit 0 = pass."""
import os
import subprocess
import sys
import tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
import verify  # noqa: E402

SRC = r"""
#include <cstdio>
__attribute__((noinline)) int keep(int c) {
    int x;
    if (c) x = 0;
    return x;
}
static int bad;
__attribute__((noinline)) void take(int a, int b) {
    if (ZERO ? a != 0 || b != 0 : a == 0 || b == 0) { std::printf("FAIL passed on 0x%08X 0x%08X\n", a, b); bad = 1; }
}
__attribute__((noinline)) void pass(int c) {
    int a;
    int b;
    if (c) a = 0, b = 0;
    take(a, b);
}
__attribute__((noinline)) void dirty() {
    volatile int s[64];
    for (int i = 0; i < 64; i++) s[i] = 0x55555555;
}
__attribute__((noinline)) int stale() {
    volatile int s[64];
    int x = 0;
    for (int i = 0; i < 64; i++) x |= s[i];
    return x;
}
int main(int argc, char**) {
    dirty();
    int t = stale();
    if ((t == 0) != ZERO) { std::printf("FAIL stack array read 0x%08X\n", t); bad = 1; }
    int r = keep(argc - 1);
    if ((r == 0) != ZERO) { std::printf("FAIL returned 0x%08X\n", r); bad = 1; }
    pass(argc - 1);
    return bad;
}
"""

ok = True
with tempfile.TemporaryDirectory() as d:
    cpp = os.path.join(d, "uninit.cpp")
    with open(cpp, "w") as fh:
        fh.write(SRC)
    for name, flags, zero in (("MUT_INIT", verify.MUT_INIT, 0), ("MUT_INIT_RERUN", verify.MUT_INIT_RERUN, 1)):
        exe = os.path.join(d, "uninit%d" % zero)
        r = subprocess.run(["clang++", "-std=c++20", "-O1", "-w", "-DZERO=%d" % zero] + verify.FP + flags + [cpp, "-o", exe],
                           capture_output=True, text=True)
        if r.returncode:
            print(r.stderr[-2000:])
            print("FAIL %s: does not build" % name)
            ok = False
            continue
        r = subprocess.run([exe], capture_output=True, text=True)
        sys.stdout.write("".join("%s: %s\n" % (name, l) for l in r.stdout.splitlines()))
        ok = ok and r.returncode == 0
print("mutate_uninit_test: %s" % ("PASS" if ok else "FAIL"))
sys.exit(0 if ok else 1)
