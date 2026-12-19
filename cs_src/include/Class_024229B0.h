#pragma once
#include "paintsplash.h"

struct Class_024229B0 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<f32> field_0x8;
    u8 _pad0xC[0x104];
    be<u32> field_0x110;
    be<u32> field_0x114;
    be<u32> field_0x118;
    u8 _pad0x11C[0x14];
    be<f32> field_0x130;
};

PAINTSPLASH_OFFSET(Class_024229B0, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_024229B0, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_024229B0, field_0x110, 0x110);
PAINTSPLASH_OFFSET(Class_024229B0, field_0x114, 0x114);
PAINTSPLASH_OFFSET(Class_024229B0, field_0x118, 0x118);
PAINTSPLASH_OFFSET(Class_024229B0, field_0x130, 0x130);
