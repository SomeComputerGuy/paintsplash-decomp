#pragma once
#include "paintsplash.h"

struct Class_0240884C {
    u8 _pad0x0[0x10];
    be<u32> mBase0x10;
    be<u32> mCapacity0x14;
    u8 _pad0x18[0x8];
    be<u32> mCount0x20;
};

PAINTSPLASH_OFFSET(Class_0240884C, mBase0x10, 0x10);
PAINTSPLASH_OFFSET(Class_0240884C, mCapacity0x14, 0x14);
PAINTSPLASH_OFFSET(Class_0240884C, mCount0x20, 0x20);
