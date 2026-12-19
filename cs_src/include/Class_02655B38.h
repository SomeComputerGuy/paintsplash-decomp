#pragma once
#include "paintsplash.h"

struct Class_02655B38 {
    be<u32> field_0x0;
    u8 _pad0x4[0x20];
    be<u32> field_0x24;
    be<u32> field_0x28;
    union {
        be<u32> field_0x2C;
        be<f32> field_0x2C_f32;
    };
    be<f32> field_0x30;
    be<f32> field_0x34;
    be<f32> field_0x38;
    be<u32> field_0x3C;
    be<f32> field_0x40;
    be<f32> field_0x44;
    be<u32> field_0x48;
    be<f32> field_0x4C;
};

PAINTSPLASH_OFFSET(Class_02655B38, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_02655B38, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_02655B38, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_02655B38, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_02655B38, field_0x2C_f32, 0x2C);
PAINTSPLASH_OFFSET(Class_02655B38, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_02655B38, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_02655B38, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_02655B38, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_02655B38, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_02655B38, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02655B38, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_02655B38, field_0x4C, 0x4C);
