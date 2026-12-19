#pragma once
#include "paintsplash.h"

struct Class_026BE1AC {
    be<u32> field_0x0;
    u8 _pad0x4[0x8];
    be<u32> field_0xC;
    be<u32> field_0x10;
    be<u32> field_0x14;
    u8 _pad0x18[0x4];
    be<f32> field_0x1C;
    union {
        be<u32> field_0x20;
        be<f32> field_0x20_f32;
    };
};

PAINTSPLASH_OFFSET(Class_026BE1AC, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_026BE1AC, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_026BE1AC, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_026BE1AC, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_026BE1AC, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_026BE1AC, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_026BE1AC, field_0x20_f32, 0x20);
