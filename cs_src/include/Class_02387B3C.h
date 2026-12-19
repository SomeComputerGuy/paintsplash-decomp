#pragma once
#include "paintsplash.h"

struct Class_02387B3C {
    u8 _pad0x0[0x14];
    be<u32> field_0x14;
    be<u32> field_0x18;
    be<u32> field_0x1C;
    union {
        be<u32> field_0x20;
        be<f32> field_0x20_f32;
    };
    u8 _pad0x24[0xC];
    be<f32> field_0x30;
    u8 _pad0x34[0xC];
    be<f32> field_0x40;
    u8 _pad0x44[0x52];
    be<u8> field_0x96;
    u8 _pad0x97[0x3];
    be<u8> field_0x9A;
    be<u8> field_0x9B;
};

PAINTSPLASH_OFFSET(Class_02387B3C, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02387B3C, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02387B3C, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_02387B3C, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_02387B3C, field_0x20_f32, 0x20);
PAINTSPLASH_OFFSET(Class_02387B3C, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_02387B3C, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_02387B3C, field_0x96, 0x96);
PAINTSPLASH_OFFSET(Class_02387B3C, field_0x9A, 0x9A);
PAINTSPLASH_OFFSET(Class_02387B3C, field_0x9B, 0x9B);
