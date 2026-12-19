#pragma once
#include "paintsplash.h"

struct Class_02735A74 {
    u8 _pad0x0[0x34];
    be<u32> mFlags0x34;
    be<u32> mCount0x38;
    u8 _pad0x3C[0x8];
    be<u32> mFallback0x44;
    u8 _pad0x48[0xC];
    be<u32> mTable0x54;
};

PAINTSPLASH_OFFSET(Class_02735A74, mFlags0x34, 0x34);
PAINTSPLASH_OFFSET(Class_02735A74, mCount0x38, 0x38);
PAINTSPLASH_OFFSET(Class_02735A74, mFallback0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02735A74, mTable0x54, 0x54);
