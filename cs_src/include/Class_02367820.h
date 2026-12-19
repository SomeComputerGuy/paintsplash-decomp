#pragma once
#include "paintsplash.h"

struct Class_02367820 {
    u8 _pad0x0[0xEC];
    union {
        be<u32> field_0xEC;
        be<f32> field_0xEC_f32;
    };
    union {
        be<u32> field_0xF0;
        be<f32> field_0xF0_f32;
    };
    union {
        be<u32> field_0xF4;
        be<f32> field_0xF4_f32;
    };
    u8 _pad0xF8[0x94];
    be<u32> field_0x18C;
};

PAINTSPLASH_OFFSET(Class_02367820, field_0xEC, 0xEC);
PAINTSPLASH_OFFSET(Class_02367820, field_0xEC_f32, 0xEC);
PAINTSPLASH_OFFSET(Class_02367820, field_0xF0, 0xF0);
PAINTSPLASH_OFFSET(Class_02367820, field_0xF0_f32, 0xF0);
PAINTSPLASH_OFFSET(Class_02367820, field_0xF4, 0xF4);
PAINTSPLASH_OFFSET(Class_02367820, field_0xF4_f32, 0xF4);
PAINTSPLASH_OFFSET(Class_02367820, field_0x18C, 0x18C);
