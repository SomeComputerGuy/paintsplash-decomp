#pragma once
#include "paintsplash.h"

struct Class_0260E93C {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<u32> field_0x8;
    u8 _pad0xC[0x8];
    be<u32> field_0x14;
    be<u32> field_0x18;
    u8 _pad0x1C[0x4];
    union {
        be<u32> field_0x20;
        be<f32> field_0x20_f32;
    };
    union {
        be<u32> field_0x24;
        be<f32> field_0x24_f32;
    };
    union {
        be<u32> field_0x28;
        be<f32> field_0x28_f32;
    };
    union {
        be<u32> field_0x2C;
        be<f32> field_0x2C_f32;
    };
    union {
        be<u32> field_0x30;
        be<f32> field_0x30_f32;
    };
    be<u32> field_0x34;
};

PAINTSPLASH_OFFSET(Class_0260E93C, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0260E93C, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_0260E93C, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_0260E93C, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_0260E93C, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_0260E93C, field_0x20_f32, 0x20);
PAINTSPLASH_OFFSET(Class_0260E93C, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_0260E93C, field_0x24_f32, 0x24);
PAINTSPLASH_OFFSET(Class_0260E93C, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_0260E93C, field_0x28_f32, 0x28);
PAINTSPLASH_OFFSET(Class_0260E93C, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_0260E93C, field_0x2C_f32, 0x2C);
PAINTSPLASH_OFFSET(Class_0260E93C, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_0260E93C, field_0x30_f32, 0x30);
PAINTSPLASH_OFFSET(Class_0260E93C, field_0x34, 0x34);
