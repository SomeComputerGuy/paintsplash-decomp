#pragma once
#include "paintsplash.h"

struct Class_02158DD0 {
    u8 _pad0x0[0x4];
    be<u32> mVTable0x4;
    u8 _pad0x8[0x1];
    be<u8> field_0x9;
    u8 _pad0xA[0x2];
    be<u32> field_0xC;
    u8 _pad0x10[0x8];
    be<u32> field_0x18;
    be<u32> field_0x1C;
};

PAINTSPLASH_OFFSET(Class_02158DD0, mVTable0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02158DD0, field_0x9, 0x9);
PAINTSPLASH_OFFSET(Class_02158DD0, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02158DD0, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02158DD0, field_0x1C, 0x1C);
