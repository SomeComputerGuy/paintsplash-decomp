#pragma once
#include "paintsplash.h"

struct Class_02746844 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0xA];
    be<u8> mSignChar0x12;
    be<u8> field_0x13;
    u8 _pad0x14[0x9];
    be<u8> mFlag0x1D;
};

PAINTSPLASH_OFFSET(Class_02746844, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02746844, mSignChar0x12, 0x12);
PAINTSPLASH_OFFSET(Class_02746844, field_0x13, 0x13);
PAINTSPLASH_OFFSET(Class_02746844, mFlag0x1D, 0x1D);
