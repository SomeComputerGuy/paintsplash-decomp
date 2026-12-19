#pragma once
#include "paintsplash.h"

struct Class_0225CD1C {
    u8 _pad0x0[0x288];
    be<f32> field_0x288;
    be<f32> field_0x28C;
    be<f32> field_0x290;
    u8 _pad0x294[0x290];
    be<u32> field_0x524;
    u8 _pad0x528[0x22];
    be<u8> field_0x54A;
};

PAINTSPLASH_OFFSET(Class_0225CD1C, field_0x288, 0x288);
PAINTSPLASH_OFFSET(Class_0225CD1C, field_0x28C, 0x28C);
PAINTSPLASH_OFFSET(Class_0225CD1C, field_0x290, 0x290);
PAINTSPLASH_OFFSET(Class_0225CD1C, field_0x524, 0x524);
PAINTSPLASH_OFFSET(Class_0225CD1C, field_0x54A, 0x54A);
