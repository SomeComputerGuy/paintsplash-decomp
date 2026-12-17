#!/usr/bin/env python3
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from funcdb import Dataflow

TEXT = {
    0x02000000: "c->r[3] = c->r[5]; /* 02000000: 00000000 */\nf_02000100(c); /* 02000004: 00000000 */\nreturn; /* 02000008: 00000000 */",
    0x02000100: "f_02000000(c); /* 02000100: 00000000 */\nreturn; /* 02000104: 00000000 */",
    0x02000200: "c->r[5] = 0; /* 02000200: 00000000 */\nf_02000100(c); /* 02000204: 00000000 */\nc->r[3] = c->r[4]; /* 02000208: 00000000 */\nreturn; /* 0200020C: 00000000 */",
}


class Gen:
    loc = dict.fromkeys(TEXT)

    def text(self, addr, keep=False):
        return TEXT[addr]


want = {0x02000000: {("r", 5)}, 0x02000100: {("r", 5)}, 0x02000200: {("r", 4)}}
fails = []
for unknown in (True, False):
    for order in ([0x02000000, 0x02000100, 0x02000200], [0x02000100, 0x02000000, 0x02000200],
                  [0x02000200, 0x02000000, 0x02000100]):
        df = Dataflow(Gen(), unknown_reads_args=unknown)
        got = {a: set(df.livein(a)) for a in order}
        for a in order:
            if got[a] != want[a]:
                fails.append("unknown_reads_args=%s order %s: %08X %s" % (unknown, ",".join("%08X" % x for x in order),
                                                                         a, sorted(got[a])))
for x in fails:
    print("FAIL " + x)
print("livein_order_test: %s" % ("FAIL" if fails else "PASS"))
sys.exit(1 if fails else 0)
