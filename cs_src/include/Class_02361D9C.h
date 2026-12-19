#pragma once
#include "paintsplash.h"

struct Class_02361D9C {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    be<u32> field_0x10;
    be<u32> field_0x14;
    u8 _pad0x18[0x2C];
    be<f32> field_0x44;
    be<f32> field_0x48;
    be<f32> field_0x4C;
    union {
        be<u32> field_0x50;
        be<f32> field_0x50_f32;
    };
    union {
        be<u32> field_0x54;
        be<f32> field_0x54_f32;
    };
    union {
        be<u32> field_0x58;
        be<f32> field_0x58_f32;
    };
    be<f32> field_0x5C;
};

PAINTSPLASH_OFFSET(Class_02361D9C, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02361D9C, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02361D9C, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02361D9C, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02361D9C, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_02361D9C, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_02361D9C, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_02361D9C, field_0x50_f32, 0x50);
PAINTSPLASH_OFFSET(Class_02361D9C, field_0x54, 0x54);
PAINTSPLASH_OFFSET(Class_02361D9C, field_0x54_f32, 0x54);
PAINTSPLASH_OFFSET(Class_02361D9C, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_02361D9C, field_0x58_f32, 0x58);
PAINTSPLASH_OFFSET(Class_02361D9C, field_0x5C, 0x5C);
