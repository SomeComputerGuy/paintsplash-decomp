#pragma once
#include "paintsplash.h"

struct Class_02262F08 {
    u8 _pad0x0[0x28C];
    be<f32> field_0x28C;
    u8 _pad0x290[0x294];
    be<u32> mFlags0x524;
    u8 _pad0x528[0x22];
    be<u8> field_0x54A;
};

PAINTSPLASH_OFFSET(Class_02262F08, field_0x28C, 0x28C);
PAINTSPLASH_OFFSET(Class_02262F08, mFlags0x524, 0x524);
PAINTSPLASH_OFFSET(Class_02262F08, field_0x54A, 0x54A);
