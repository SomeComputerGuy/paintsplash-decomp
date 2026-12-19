#pragma once
#include "paintsplash.h"

struct Class_023C348C {
    u8 _pad0x0[0xC];
    be<f32> field_0xC;
    be<f32> field_0x10;
    u8 _pad0x14[0x24];
    be<f32> field_0x38;
    be<u32> field_0x3C;
    u8 _pad0x40[0xC];
    be<u32> field_0x4C;
    u8 _pad0x50[0x8];
    be<u32> field_0x58;
};

PAINTSPLASH_OFFSET(Class_023C348C, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_023C348C, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_023C348C, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_023C348C, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_023C348C, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_023C348C, field_0x58, 0x58);
