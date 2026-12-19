#pragma once
#include "paintsplash.h"

struct Class_02318160 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x4];
    be<u32> mTable0xC;
};

PAINTSPLASH_OFFSET(Class_02318160, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02318160, mTable0xC, 0xC);
