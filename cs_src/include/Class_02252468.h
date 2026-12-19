#pragma once
#include "paintsplash.h"

struct Class_02252468 {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    u8 _pad0x14[0x1C];
    be<f32> field_0x30;
    u8 _pad0x34[0x2];
    be<u8> field_0x36;
    u8 _pad0x37[0x5];
    be<f32> field_0x3C;
    be<s16> field_0x40;
    be<s16> field_0x42;
    union {
        be<u32> field_0x44;
        struct {
            u8 _pad0x44_field_0x46[0x2];
            be<s16> field_0x46;
        };
    };
    be<u8> field_0x48;
    u8 _pad0x49[0x3];
    be<f32> field_0x4C;
    be<f32> field_0x50;
};

PAINTSPLASH_OFFSET(Class_02252468, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02252468, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_02252468, field_0x36, 0x36);
PAINTSPLASH_OFFSET(Class_02252468, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_02252468, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_02252468, field_0x42, 0x42);
PAINTSPLASH_OFFSET(Class_02252468, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02252468, field_0x46, 0x46);
PAINTSPLASH_OFFSET(Class_02252468, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_02252468, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_02252468, field_0x50, 0x50);
