#pragma once
#include "paintsplash.h"

struct Class_0226335C {
    u8 _pad0x0[0x2F8];
    be<f32> field_0x2F8;
    u8 _pad0x2FC[0x228];
    be<u32> field_0x524;
    u8 _pad0x528[0x23];
    be<u8> field_0x54B;
};

PAINTSPLASH_OFFSET(Class_0226335C, field_0x2F8, 0x2F8);
PAINTSPLASH_OFFSET(Class_0226335C, field_0x524, 0x524);
PAINTSPLASH_OFFSET(Class_0226335C, field_0x54B, 0x54B);
