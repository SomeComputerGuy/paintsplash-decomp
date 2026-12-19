#pragma once
#include "paintsplash.h"

struct Class_0233A3B8 {
    u8 _pad0x0[0x27C];
    be<u32> mAddress0x27C;
    be<u32> mSize0x280;
    u8 _pad0x284[0x34];
    be<u32> mData0x2B8;
};

PAINTSPLASH_OFFSET(Class_0233A3B8, mAddress0x27C, 0x27C);
PAINTSPLASH_OFFSET(Class_0233A3B8, mSize0x280, 0x280);
PAINTSPLASH_OFFSET(Class_0233A3B8, mData0x2B8, 0x2B8);
