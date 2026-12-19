#pragma once
#include "paintsplash.h"

struct Class_02699804 {
    be<u32> field_0x0;
    be<u16> mFlags0x4;
    be<u8> mDivisor0x6;
    u8 _pad0x7[0x11];
    be<u32> field_0x18;
    u8 _pad0x1C[0x2C];
    be<u32> mArgument0x48;
};

PAINTSPLASH_OFFSET(Class_02699804, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_02699804, mFlags0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02699804, mDivisor0x6, 0x6);
PAINTSPLASH_OFFSET(Class_02699804, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02699804, mArgument0x48, 0x48);
