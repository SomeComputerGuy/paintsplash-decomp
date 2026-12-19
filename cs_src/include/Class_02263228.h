#pragma once
#include "paintsplash.h"

struct Class_02263228 {
    u8 _pad0x0[0x2F0];
    be<f32> field_0x2F0;
    u8 _pad0x2F4[0x230];
    be<u32> mFlags0x524;
    u8 _pad0x528[0x23];
    be<u8> field_0x54B;
};

PAINTSPLASH_OFFSET(Class_02263228, field_0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(Class_02263228, mFlags0x524, 0x524);
PAINTSPLASH_OFFSET(Class_02263228, field_0x54B, 0x54B);
