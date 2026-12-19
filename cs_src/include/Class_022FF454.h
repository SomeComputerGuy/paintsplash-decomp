#pragma once
#include "paintsplash.h"

struct Class_022FF454 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x19];
    be<u8> field_0x21;
    be<u8> field_0x22;
    u8 _pad0x23[0x9];
    be<f32> field_0x2C;
    u8 _pad0x30[0x50];
    be<u32> field_0x80;
};

PAINTSPLASH_OFFSET(Class_022FF454, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_022FF454, field_0x21, 0x21);
PAINTSPLASH_OFFSET(Class_022FF454, field_0x22, 0x22);
PAINTSPLASH_OFFSET(Class_022FF454, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_022FF454, field_0x80, 0x80);
