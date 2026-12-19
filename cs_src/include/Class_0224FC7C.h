#pragma once
#include "paintsplash.h"

struct Class_0224FC7C {
    be<u8> field_0x0;
    be<u8> field_0x1;
    u8 _pad0x2[0x2];
    union {
        be<u32> field_0x4;
        be<f32> field_0x4_f32;
    };
    union {
        be<u32> field_0x8;
        be<f32> field_0x8_f32;
    };
    union {
        be<u32> field_0xC;
        be<f32> field_0xC_f32;
    };
    union {
        be<u32> field_0x10;
        be<f32> field_0x10_f32;
    };
    be<u32> field_0x14;
    be<u32> field_0x18;
};

PAINTSPLASH_OFFSET(Class_0224FC7C, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_0224FC7C, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0224FC7C, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0224FC7C, field_0x4_f32, 0x4);
PAINTSPLASH_OFFSET(Class_0224FC7C, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_0224FC7C, field_0x8_f32, 0x8);
PAINTSPLASH_OFFSET(Class_0224FC7C, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_0224FC7C, field_0xC_f32, 0xC);
PAINTSPLASH_OFFSET(Class_0224FC7C, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_0224FC7C, field_0x10_f32, 0x10);
PAINTSPLASH_OFFSET(Class_0224FC7C, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_0224FC7C, field_0x18, 0x18);
