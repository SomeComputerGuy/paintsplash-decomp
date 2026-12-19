#pragma once
#include "paintsplash.h"

struct Class_023ED9D0 {
    u8 _pad0x0[0x58];
    be<u32> field_0x58;
    u8 _pad0x5C[0x114];
    be<u32> field_0x170;
    be<u32> field_0x174;
    u8 _pad0x178[0x14];
    be<f32> field_0x18C;
    u8 _pad0x190[0x1C];
    union {
        be<u32> field_0x1AC;
        be<f32> field_0x1AC_f32;
    };
    union {
        be<u32> field_0x1B0;
        be<f32> field_0x1B0_f32;
    };
    union {
        be<u32> field_0x1B4;
        be<f32> field_0x1B4_f32;
    };
    u8 _pad0x1B8[0x55C];
    be<f32> field_0x714;
    be<f32> field_0x718;
};

PAINTSPLASH_OFFSET(Class_023ED9D0, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_023ED9D0, field_0x170, 0x170);
PAINTSPLASH_OFFSET(Class_023ED9D0, field_0x174, 0x174);
PAINTSPLASH_OFFSET(Class_023ED9D0, field_0x18C, 0x18C);
PAINTSPLASH_OFFSET(Class_023ED9D0, field_0x1AC, 0x1AC);
PAINTSPLASH_OFFSET(Class_023ED9D0, field_0x1AC_f32, 0x1AC);
PAINTSPLASH_OFFSET(Class_023ED9D0, field_0x1B0, 0x1B0);
PAINTSPLASH_OFFSET(Class_023ED9D0, field_0x1B0_f32, 0x1B0);
PAINTSPLASH_OFFSET(Class_023ED9D0, field_0x1B4, 0x1B4);
PAINTSPLASH_OFFSET(Class_023ED9D0, field_0x1B4_f32, 0x1B4);
PAINTSPLASH_OFFSET(Class_023ED9D0, field_0x714, 0x714);
PAINTSPLASH_OFFSET(Class_023ED9D0, field_0x718, 0x718);
