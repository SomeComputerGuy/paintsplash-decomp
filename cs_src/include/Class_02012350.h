#pragma once
#include "paintsplash.h"

struct Class_02012350 {
    u8 _pad0x0[0x4];
    be<u32> mCreated0x4;
    be<u32> field_0x8;
};

PAINTSPLASH_OFFSET(Class_02012350, mCreated0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02012350, field_0x8, 0x8);
