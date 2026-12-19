#pragma once
#include "paintsplash.h"

struct Class_02590730 {
    union {
        be<u32> field_0x0;
        be<f32> field_0x0_f32;
    };
    union {
        be<u32> field_0x4;
        be<f32> field_0x4_f32;
    };
    union {
        be<u32> field_0x8;
        be<f32> field_0x8_f32;
    };
};

PAINTSPLASH_OFFSET(Class_02590730, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_02590730, field_0x0_f32, 0x0);
PAINTSPLASH_OFFSET(Class_02590730, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02590730, field_0x4_f32, 0x4);
PAINTSPLASH_OFFSET(Class_02590730, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02590730, field_0x8_f32, 0x8);
