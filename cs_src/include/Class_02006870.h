#pragma once
#include "paintsplash.h"

struct Class_02006870 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0x4];
    union {
        be<f64> field_0x10;
        be<u32> field_0x10_u32;
        struct {
            u8 _pad0x10_field_0x14[0x4];
            be<u32> field_0x14;
        };
    };
    be<u32> field_0x18;
};

PAINTSPLASH_OFFSET(Class_02006870, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02006870, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02006870, field_0x10_u32, 0x10);
PAINTSPLASH_OFFSET(Class_02006870, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02006870, field_0x18, 0x18);
