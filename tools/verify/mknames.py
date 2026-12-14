#!/usr/bin/env python3
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.abspath(os.path.join(HERE, "..", ".."))
sys.path.insert(0, HERE)
from funcdb import FUNC_RE

build = sys.argv[1] if len(sys.argv) > 1 else os.path.join(ROOT, "build")
gen = os.path.join(build, "gen")
addrs = set()
for fn in sorted(os.listdir(gen)):
    if not re.match(r"code_\d+\.c$", fn):
        continue
    with open(os.path.join(gen, fn)) as f:
        for line in f:
            m = FUNC_RE.match(line.rstrip("\n"))
            if m:
                addrs.add(int(m.group(1)[2:10], 16))
out = os.path.join(build, "names.tsv")
with open(out, "w") as f:
    for a in sorted(addrs):
        f.write("%08X\tf_%08X\t\t\n" % (a, a))
print("mknames: %d functions -> %s" % (len(addrs), out))
