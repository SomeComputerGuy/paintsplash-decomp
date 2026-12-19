#pragma once
#include "paintsplash.h"

struct Class_02056934 {
    u8 _pad0x0[0x90];
    be<u32> mEntries0x90;
    be<u32> mCount0x94;
    u8 _pad0x98[0x34];
    be<u32> mFlags0xCC;
};

PAINTSPLASH_OFFSET(Class_02056934, mEntries0x90, 0x90);
PAINTSPLASH_OFFSET(Class_02056934, mCount0x94, 0x94);
PAINTSPLASH_OFFSET(Class_02056934, mFlags0xCC, 0xCC);
