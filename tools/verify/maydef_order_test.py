#!/usr/bin/env python3
"""maydef_order_test.py: Dataflow.maydef is the same whatever order functions are queried in, also on call cycles
(02000000 <-> 02000100), and a call to a function outside the generated code may write every volatile register."""
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from funcdb import Dataflow, VOLATILE

TEXT = {
    0x02000000: "c->r[6] = 1; /* 02000000: 00000000 */\nf_02000100(c); /* 02000004: 00000000 */\nreturn; /* 02000008: 00000000 */",
    0x02000100: "c->f[1].ps0 = 0; /* 02000100: 00000000 */\nf_02000000(c); /* 02000104: 00000000 */\nreturn; /* 02000108: 00000000 */",
    0x02000200: "c->r[3] = 0; /* 02000200: 00000000 */\nf_02000100(c); /* 02000204: 00000000 */\nreturn; /* 02000208: 00000000 */",
    0x02000300: "c->r[3] = 0; /* 02000300: 00000000 */\nf_02FFFFFC(c); /* 02000304: 00000000 */\nreturn; /* 02000308: 00000000 */",
}


class Gen:
    loc = dict.fromkeys(TEXT)

    def text(self, addr, keep=False):
        return TEXT[addr]


cycle = {("r", 6), ("f", 1)}
want = {0x02000000: cycle, 0x02000100: cycle, 0x02000200: cycle | {("r", 3)}, 0x02000300: set(VOLATILE)}
fails = []
for order in ([0x02000000, 0x02000100, 0x02000200, 0x02000300], [0x02000100, 0x02000000, 0x02000300, 0x02000200],
              [0x02000200, 0x02000000, 0x02000100, 0x02000300]):
    df = Dataflow(Gen())
    got = {a: set(df.maydef(a)) for a in order}
    for a in order:
        if got[a] != want[a]:
            fails.append("order %s: %08X %s" % (",".join("%08X" % x for x in order), a, sorted(got[a])))
for x in fails:
    print("FAIL " + x)
print("maydef_order_test: %s" % ("FAIL" if fails else "PASS"))
sys.exit(1 if fails else 0)
