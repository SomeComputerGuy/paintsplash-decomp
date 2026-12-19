#pragma once
#include "paintsplash.h"

struct Class_025AC8A0 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x5E8];
    be<f32> field_0x5F0;
    u8 _pad0x5F4[0x144];
    be<u32> field_0x738;
    be<u32> field_0x73C;
};

PAINTSPLASH_OFFSET(Class_025AC8A0, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_025AC8A0, field_0x5F0, 0x5F0);
PAINTSPLASH_OFFSET(Class_025AC8A0, field_0x738, 0x738);
PAINTSPLASH_OFFSET(Class_025AC8A0, field_0x73C, 0x73C);
