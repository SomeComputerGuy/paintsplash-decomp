#!/usr/bin/env python3
"""gabi_int_test.py: gabi::divw/divwu/modw/modwu give what the recompiled reference's divw/divwu (ppc.h ppc_divw,
ppc_divwu) and its divw/divwu, mullw, subf remainder give, for a 0 divisor and 0x80000000 / -1 too, without a host
trap (x86-64 idiv traps on both); gabi::cntlzw gives the reference's cntlzw, 32 for 0 (a host __builtin_clz(0) is
undefined). A random loop (fixed seed, edge values mixed in) checks ppc_divw/ppc_divwu against 64-bit host division
and divw/divwu/modw/modwu against them. Built with the flags verify.py uses and run; exit 0 = pass."""
import os
import subprocess
import sys
import tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.abspath(os.path.join(HERE, "..", ".."))
sys.path.insert(0, HERE)
import verify  # noqa: E402

RUNTIME_DIR = os.environ.get("PAINTSPLASH_RUNTIME_DIR") or (os.path.join(ROOT, "runtime") if os.path.isdir(os.path.join(ROOT, "runtime")) else os.path.abspath(os.path.join(ROOT, "..", "paintsplash", "runtime")))

SRC = r"""
#include "paintsplash.h"
#include <cstdio>
void ppc_trap(Cpu*, uint32_t) {}
static int bad;
static void eq(const char* what, u32 got, u32 want) {
    if (got != want) { std::printf("FAIL %s: 0x%08X, want 0x%08X\n", what, got, want); bad = 1; }
}
int main(int argc, char**) {
    volatile s32 z = argc - 1, m1 = -1, mn = (s32)0x80000000, s7 = 7, n7 = -7, s2 = 2, s5 = 5, n5 = -5;
    volatile u32 uz = (u32)argc - 1, u7 = 7, u3 = 3, umax = 0xFFFFFFFFu, u2 = 2;
    eq("divw(7, 2)", gabi::divw(s7, s2), 3);
    eq("divw(-7, 2)", gabi::divw(n7, s2), (u32)-3);
    eq("divw(5, 0)", gabi::divw(s5, z), 0);
    eq("divw(-5, 0)", gabi::divw(n5, z), 0xFFFFFFFFu);
    eq("divw(0x80000000, 0)", gabi::divw(mn, z), 0xFFFFFFFFu);
    eq("divw(0x80000000, -1)", gabi::divw(mn, m1), 0xFFFFFFFFu);
    eq("divwu(7, 3)", gabi::divwu(u7, u3), 2);
    eq("divwu(0xFFFFFFFF, 2)", gabi::divwu(umax, u2), 0x7FFFFFFFu);
    eq("divwu(7, 0)", gabi::divwu(u7, uz), 0);
    eq("modw(-7, 2)", gabi::modw(n7, s2), (u32)-1);
    eq("modw(5, 0)", gabi::modw(s5, z), 5);
    eq("modw(-5, 0)", gabi::modw(n5, z), (u32)-5);
    eq("modw(0x80000000, -1)", gabi::modw(mn, m1), 0x7FFFFFFFu);
    eq("modwu(7, 3)", gabi::modwu(u7, u3), 1);
    eq("modwu(7, 0)", gabi::modwu(u7, uz), 7);
    eq("cntlzw(0)", gabi::cntlzw(uz), 32);
    eq("cntlzw(1)", gabi::cntlzw(uz + 1), 31);
    eq("cntlzw(0xFFFFFFFF)", gabi::cntlzw(umax), 0);
    static const u32 edge[] = {0, 1, 2, 3, 7, 0x7FFFFFFFu, 0x80000000u, 0x80000001u, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x10000u};
    u64 st = 0x9E3779B97F4A7C15ull + (u64)z;
    for (int n = 0; n < 2000000 && !bad; n++) {
        u32 r[2];
        for (u32& v : r) {
            st ^= st << 13, st ^= st >> 7, st ^= st << 17;
            v = (st & 3) == 0 ? edge[(st >> 8) % (sizeof(edge) / sizeof(edge[0]))] : (st & 3) == 1 ? (u32)(st >> 32) & 0xFF : (u32)(st >> 32);
        }
        u32 x = r[0], y = r[1];
        u32 q = ppc_divw(x, y), qu = ppc_divwu(x, y);
        u32 wq = y == 0 || (x == 0x80000000u && y == 0xFFFFFFFFu) ? ((s32)x < 0 ? 0xFFFFFFFFu : 0) : (u32)(s32)((s64)(s32)x / (s32)y);
        u32 wqu = y ? x / y : 0;
        char what[64];
        std::snprintf(what, sizeof what, "ppc_divw(0x%08X, 0x%08X)", x, y);
        eq(what, q, wq);
        std::snprintf(what, sizeof what, "ppc_divwu(0x%08X, 0x%08X)", x, y);
        eq(what, qu, wqu);
        std::snprintf(what, sizeof what, "divw(0x%08X, 0x%08X)", x, y);
        eq(what, (u32)gabi::divw((s32)x, (s32)y), q);
        std::snprintf(what, sizeof what, "divwu(0x%08X, 0x%08X)", x, y);
        eq(what, gabi::divwu(x, y), qu);
        std::snprintf(what, sizeof what, "modw(0x%08X, 0x%08X)", x, y);
        eq(what, (u32)gabi::modw((s32)x, (s32)y), x - q * y);
        std::snprintf(what, sizeof what, "modwu(0x%08X, 0x%08X)", x, y);
        eq(what, gabi::modwu(x, y), x - qu * y);
    }
    return bad;
}
"""

with tempfile.TemporaryDirectory() as d:
    cpp = os.path.join(d, "int.cpp")
    exe = os.path.join(d, "int")
    with open(cpp, "w") as fh:
        fh.write(SRC)
    inc = ["-I" + os.path.join(RUNTIME_DIR, "include"), "-I" + os.path.join(HERE, "include"), "-I" + os.path.join(HERE, "src"),
           "-I" + os.path.join(ROOT, "cs_src", "include")]
    r = subprocess.run(["clang++", "-std=c++20", "-O2", "-w"] + verify.FP + inc + [cpp, "-o", exe], capture_output=True, text=True)
    if r.returncode:
        print(r.stderr[-2000:])
        print("gabi_int_test: FAIL (does not build)")
        sys.exit(1)
    r = subprocess.run([exe], capture_output=True, text=True)
    sys.stdout.write(r.stdout)
    ok = r.returncode == 0
    if r.returncode < 0:
        print("FAIL host signal %d" % -r.returncode)
print("gabi_int_test: %s" % ("PASS" if ok else "FAIL"))
sys.exit(0 if ok else 1)
