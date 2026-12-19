#pragma once
#include "paintsplash.h"

struct Class_022631D0 {
    u8 _pad0x0[0x2E8];
    be<f32> field_0x2E8;
    u8 _pad0x2EC[0x238];
    be<u32> field_0x524;
    u8 _pad0x528[0x23];
    be<u8> field_0x54B;
};

PAINTSPLASH_OFFSET(Class_022631D0, field_0x2E8, 0x2E8);
PAINTSPLASH_OFFSET(Class_022631D0, field_0x524, 0x524);
PAINTSPLASH_OFFSET(Class_022631D0, field_0x54B, 0x54B);
