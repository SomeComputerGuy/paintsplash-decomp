#pragma once
#include "paintsplash.h"

struct Class_02735414 {
    u8 _pad0x0[0x4];
    be<u32> mAllocator0x4;
    u8 _pad0x8[0x4C];
    be<u32> mBuffer0x54;
};

PAINTSPLASH_OFFSET(Class_02735414, mAllocator0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02735414, mBuffer0x54, 0x54);
