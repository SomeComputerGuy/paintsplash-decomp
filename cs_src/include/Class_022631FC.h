#pragma once
#include "paintsplash.h"

struct Class_022631FC {
    u8 _pad0x0[0x2EC];
    be<f32> field_0x2EC;
    u8 _pad0x2F0[0x234];
    be<u32> field_0x524;
    u8 _pad0x528[0x23];
    be<u8> field_0x54B;
};

PAINTSPLASH_OFFSET(Class_022631FC, field_0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(Class_022631FC, field_0x524, 0x524);
PAINTSPLASH_OFFSET(Class_022631FC, field_0x54B, 0x54B);
