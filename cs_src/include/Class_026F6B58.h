#pragma once
#include "paintsplash.h"

struct Class_026F6B58 {
    u8 _pad0x0[0x4];
    be<u32> mData0x4;
    u8 _pad0x8[0x4];
    be<u8> mFlag0xC;
};

PAINTSPLASH_OFFSET(Class_026F6B58, mData0x4, 0x4);
PAINTSPLASH_OFFSET(Class_026F6B58, mFlag0xC, 0xC);
