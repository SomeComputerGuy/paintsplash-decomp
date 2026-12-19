#pragma once
#include "paintsplash.h"

struct Class_027146AC {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x50];
    be<u32> field_0x58;
    u8 _pad0x5C[0x4];
    be<u32> field_0x60;
    u8 _pad0x64[0x4];
    be<u32> field_0x68;
    be<u32> field_0x6C;
    u8 _pad0x70[0x38];
    be<u32> field_0xA8;
};

PAINTSPLASH_OFFSET(Class_027146AC, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_027146AC, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_027146AC, field_0x60, 0x60);
PAINTSPLASH_OFFSET(Class_027146AC, field_0x68, 0x68);
PAINTSPLASH_OFFSET(Class_027146AC, field_0x6C, 0x6C);
PAINTSPLASH_OFFSET(Class_027146AC, field_0xA8, 0xA8);
