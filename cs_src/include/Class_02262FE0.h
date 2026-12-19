#pragma once
#include "paintsplash.h"

struct Class_02262FE0 {
    u8 _pad0x0[0x30C];
    be<f32> field_0x30C;
    u8 _pad0x310[0x214];
    be<u32> field_0x524;
    u8 _pad0x528[0x23];
    be<u8> field_0x54B;
};

PAINTSPLASH_OFFSET(Class_02262FE0, field_0x30C, 0x30C);
PAINTSPLASH_OFFSET(Class_02262FE0, field_0x524, 0x524);
PAINTSPLASH_OFFSET(Class_02262FE0, field_0x54B, 0x54B);
