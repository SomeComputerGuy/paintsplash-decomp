#!/usr/bin/env python3
"""mutate_uninit_test.py: in a mutant build (-O1, verify.FP, verify.MUT_INIT) a local whose initialisation a mutant
dropped reads a non-zero value on every host, so dropping `x = 0;` changes what the function returns or passes on.
Without MUT_INIT clang folds the read to 0 or leaves whatever a register holds (0 on x86-64 in the farm's survivors).
Built and run; exit 0 = pass."""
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
    if (a == 0 || b == 0) { std::printf("FAIL passed on 0x%08X 0x%08X\n", a, b); bad = 1; }
}
__attribute__((noinline)) void pass(int c) {
    int a;
    int b;
    if (c) a = 0, b = 0;
    take(a, b);
}
int main(int argc, char**) {
    int r = keep(argc - 1);
    if (r == 0) { std::printf("FAIL returned 0\n"); bad = 1; }
    pass(argc - 1);
    return bad;
}
"""

with tempfile.TemporaryDirectory() as d:
    cpp = os.path.join(d, "uninit.cpp")
    exe = os.path.join(d, "uninit")
    with open(cpp, "w") as fh:
        fh.write(SRC)
    r = subprocess.run(["clang++", "-std=c++20", "-O1", "-w"] + verify.FP + verify.MUT_INIT + [cpp, "-o", exe], capture_output=True, text=True)
    if r.returncode:
        print(r.stderr[-2000:])
        print("mutate_uninit_test: FAIL (does not build)")
        sys.exit(1)
    r = subprocess.run([exe], capture_output=True, text=True)
    sys.stdout.write(r.stdout)
print("mutate_uninit_test: %s" % ("PASS" if r.returncode == 0 else "FAIL"))
sys.exit(0 if r.returncode == 0 else 1)
