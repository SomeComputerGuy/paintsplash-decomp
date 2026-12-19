#pragma once
#include "paintsplash.h"

struct Class_02360E54 {
    be<u32> field_0x0;
    be<u32> field_0x4;
    be<u32> field_0x8;
    u8 _pad0xC[0x20];
    union {
        be<u32> field_0x2C;
        be<f32> field_0x2C_f32;
    };
    union {
        be<u32> field_0x30;
        be<f32> field_0x30_f32;
    };
    union {
        be<u32> field_0x34;
        be<f32> field_0x34_f32;
    };
    be<f32> field_0x38;
    be<f32> field_0x3C;
    be<f32> field_0x40;
};

PAINTSPLASH_OFFSET(Class_02360E54, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_02360E54, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02360E54, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02360E54, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_02360E54, field_0x2C_f32, 0x2C);
PAINTSPLASH_OFFSET(Class_02360E54, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_02360E54, field_0x30_f32, 0x30);
PAINTSPLASH_OFFSET(Class_02360E54, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_02360E54, field_0x34_f32, 0x34);
PAINTSPLASH_OFFSET(Class_02360E54, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_02360E54, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_02360E54, field_0x40, 0x40);
