#pragma once
#include "paintsplash.h"

struct Class_022A482C {
    u8 _pad0x0[0x8];
    be<u8> field_0x8;
    u8 _pad0x9[0x3];
    be<u32> field_0xC;
    be<u8> field_0x10;
    u8 _pad0x11[0x3];
    be<u32> field_0x14;
    u8 _pad0x18[0x4];
    be<u32> field_0x1C;
};

PAINTSPLASH_OFFSET(Class_022A482C, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_022A482C, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_022A482C, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_022A482C, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_022A482C, field_0x1C, 0x1C);
