#pragma once
#include "paintsplash.h"

struct Class_0211F5FC {
    u8 _pad0x0[0x4];
    be<u32> mVTable0x4;
    u8 _pad0x8[0x4];
    be<u32> field_0xC;
};

PAINTSPLASH_OFFSET(Class_0211F5FC, mVTable0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0211F5FC, field_0xC, 0xC);
