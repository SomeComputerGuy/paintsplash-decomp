#pragma once
#include "paintsplash.h"

struct Class_02263120 {
    u8 _pad0x0[0x314];
    be<f32> field_0x314;
    u8 _pad0x318[0x20C];
    be<u32> field_0x524;
    u8 _pad0x528[0x23];
    be<u8> field_0x54B;
};

PAINTSPLASH_OFFSET(Class_02263120, field_0x314, 0x314);
PAINTSPLASH_OFFSET(Class_02263120, field_0x524, 0x524);
PAINTSPLASH_OFFSET(Class_02263120, field_0x54B, 0x54B);
