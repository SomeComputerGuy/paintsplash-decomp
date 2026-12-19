#pragma once
#include "paintsplash.h"

struct Class_023B2004 {
    u8 _pad0x0[0x4];
    be<f32> field_0x4;
    u8 _pad0x8[0x4];
    be<f32> field_0xC;
    be<f32> field_0x10;
    u8 _pad0x14[0x4];
    be<u8> field_0x18;
};

PAINTSPLASH_OFFSET(Class_023B2004, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_023B2004, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_023B2004, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_023B2004, field_0x18, 0x18);
