#pragma once
#include "paintsplash.h"

struct Class_027186AC {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0x26];
    be<u8> field_0x32;
    u8 _pad0x33[0x1];
    be<u32> field_0x34;
};

PAINTSPLASH_OFFSET(Class_027186AC, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_027186AC, field_0x32, 0x32);
PAINTSPLASH_OFFSET(Class_027186AC, field_0x34, 0x34);
