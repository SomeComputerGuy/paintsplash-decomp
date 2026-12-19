#pragma once
#include "paintsplash.h"

struct Class_02262EB4 {
    u8 _pad0x0[0x288];
    be<f32> field_0x288;
    u8 _pad0x28C[0x298];
    be<u32> mFlags0x524;
    u8 _pad0x528[0x22];
    be<u8> field_0x54A;
};

PAINTSPLASH_OFFSET(Class_02262EB4, field_0x288, 0x288);
PAINTSPLASH_OFFSET(Class_02262EB4, mFlags0x524, 0x524);
PAINTSPLASH_OFFSET(Class_02262EB4, field_0x54A, 0x54A);
