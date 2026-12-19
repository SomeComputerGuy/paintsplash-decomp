#pragma once
#include "paintsplash.h"

struct Class_02054B30 {
    u8 _pad0x0[0x3C];
    be<u8> field_0x3C;
    u8 _pad0x3D[0xF];
    be<u32> field_0x4C;
    u8 _pad0x50[0x4];
    be<u32> field_0x54;
};

PAINTSPLASH_OFFSET(Class_02054B30, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_02054B30, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_02054B30, field_0x54, 0x54);
