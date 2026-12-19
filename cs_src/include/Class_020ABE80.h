#pragma once
#include "paintsplash.h"

struct Class_020ABE80 {
    u8 _pad0x0[0x8];
    be<u32> mInner0x8;
    u8 _pad0xC[0x4];
    be<u32> mTable0x10;
};

PAINTSPLASH_OFFSET(Class_020ABE80, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Class_020ABE80, mTable0x10, 0x10);
