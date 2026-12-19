#pragma once
#include "paintsplash.h"

struct Class_0215028C {
    u8 _pad0x0[0x2];
    be<u8> field_0x2;
    u8 _pad0x3[0x1F5];
    be<u32> field_0x1F8;
    be<u32> field_0x1FC;
    u8 _pad0x200[0xF0];
    be<u32> field_0x2F0;
    be<u32> field_0x2F4;
};

PAINTSPLASH_OFFSET(Class_0215028C, field_0x2, 0x2);
PAINTSPLASH_OFFSET(Class_0215028C, field_0x1F8, 0x1F8);
PAINTSPLASH_OFFSET(Class_0215028C, field_0x1FC, 0x1FC);
PAINTSPLASH_OFFSET(Class_0215028C, field_0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(Class_0215028C, field_0x2F4, 0x2F4);
