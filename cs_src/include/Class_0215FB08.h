#pragma once
#include "paintsplash.h"

struct Class_0215FB08 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x2];
    be<u32> field_0x4;
    u8 _pad0x8[0x4];
    be<u32> field_0xC;
    u8 _pad0x10[0xC];
    be<u32> field_0x1C;
    u8 _pad0x20[0x57A8];
    be<u32> field_0x57C8;
};

PAINTSPLASH_OFFSET(Class_0215FB08, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0215FB08, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0215FB08, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_0215FB08, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_0215FB08, field_0x57C8, 0x57C8);
