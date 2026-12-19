#pragma once
#include "paintsplash.h"

struct Class_02258E14 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    u8 _pad0x10[0x4];
    be<u32> field_0x14;
    u8 _pad0x18[0x4];
    be<u32> field_0x1C;
    u8 _pad0x20[0x4];
    be<f32> field_0x24;
    be<f32> field_0x28;
    be<f32> field_0x2C;
    be<f32> field_0x30;
};

PAINTSPLASH_OFFSET(Class_02258E14, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02258E14, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02258E14, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_02258E14, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_02258E14, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_02258E14, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_02258E14, field_0x30, 0x30);
