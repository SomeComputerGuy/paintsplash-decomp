#!/usr/bin/env python3
"""Dump the RPX's loaded sections (.text, .rodata, .data, ...) for the harness: generated inputs
read constants, tables and vtables from the real image. Output is game data: keep it in build/.

usage: mkimage.py game/code/main.rpx build/verify/image.bin
"""
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from rpx import Rpx, SHF_ALLOC

r = Rpx(sys.argv[1])
os.makedirs(os.path.dirname(sys.argv[2]), exist_ok=True)
with open(sys.argv[2], "wb") as f:
    for s in r.sections:
        if (s.flags & SHF_ALLOC) and s.addr and s.data and not s.name.startswith((".fimport", ".dimport")) and s.name not in (".symtab", ".strtab", ".shstrtab"):
            f.write(struct.pack("<II", s.addr, len(s.data)))
            f.write(s.data)
            print("%-12s %08X %8X" % (s.name, s.addr, len(s.data)))
