#pragma once
#include "paintsplash.h"

struct Class_0211FED8 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x1];
    be<u8> field_0x9;
    u8 _pad0xA[0x2];
    be<u32> field_0xC;
    u8 _pad0x10[0x4];
    be<u32> field_0x14;
    u8 _pad0x18[0x8];
    be<u32> field_0x20;
};

PAINTSPLASH_OFFSET(Class_0211FED8, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0211FED8, field_0x9, 0x9);
PAINTSPLASH_OFFSET(Class_0211FED8, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_0211FED8, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_0211FED8, field_0x20, 0x20);
