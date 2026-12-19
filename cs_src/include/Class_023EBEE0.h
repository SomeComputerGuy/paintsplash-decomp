#pragma once
#include "paintsplash.h"

struct Class_023EBEE0 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x40];
    be<f32> field_0x48;
    u8 _pad0x4C[0x28];
    be<f32> field_0x74;
    u8 _pad0x78[0x14];
    be<u32> field_0x8C;
};

PAINTSPLASH_OFFSET(Class_023EBEE0, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_023EBEE0, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_023EBEE0, field_0x74, 0x74);
PAINTSPLASH_OFFSET(Class_023EBEE0, field_0x8C, 0x8C);
