#pragma once
#include "paintsplash.h"

struct Class_02263334 {
    u8 _pad0x0[0x2F4];
    be<f32> field_0x2F4;
    u8 _pad0x2F8[0x22C];
    be<u32> field_0x524;
    u8 _pad0x528[0x23];
    be<u8> field_0x54B;
};

PAINTSPLASH_OFFSET(Class_02263334, field_0x2F4, 0x2F4);
PAINTSPLASH_OFFSET(Class_02263334, field_0x524, 0x524);
PAINTSPLASH_OFFSET(Class_02263334, field_0x54B, 0x54B);
