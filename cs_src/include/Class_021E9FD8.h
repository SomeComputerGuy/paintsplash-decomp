#pragma once
#include "paintsplash.h"

struct Class_021E9FD8 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<u32> field_0x8;
    be<u32> field_0xC;
    be<u32> field_0x10;
    union {
        be<u32> field_0x14;
        be<f32> field_0x14_f32;
    };
    union {
        be<u32> field_0x18;
        be<f32> field_0x18_f32;
    };
    union {
        be<u32> field_0x1C;
        be<f32> field_0x1C_f32;
    };
    be<f32> field_0x20;
    be<f32> field_0x24;
    be<f32> field_0x28;
    be<f32> field_0x2C;
    be<f32> field_0x30;
    be<f32> field_0x34;
};

PAINTSPLASH_OFFSET(Class_021E9FD8, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_021E9FD8, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_021E9FD8, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_021E9FD8, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_021E9FD8, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_021E9FD8, field_0x14_f32, 0x14);
PAINTSPLASH_OFFSET(Class_021E9FD8, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_021E9FD8, field_0x18_f32, 0x18);
PAINTSPLASH_OFFSET(Class_021E9FD8, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_021E9FD8, field_0x1C_f32, 0x1C);
PAINTSPLASH_OFFSET(Class_021E9FD8, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_021E9FD8, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_021E9FD8, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_021E9FD8, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_021E9FD8, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_021E9FD8, field_0x34, 0x34);
