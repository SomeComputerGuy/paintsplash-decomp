#pragma once
#include "paintsplash.h"

struct Class_027358F4 {
    u8 _pad0x0[0x34];
    be<u32> mFlags0x34;
    be<u32> field_0x38;
    u8 _pad0x3C[0xC];
    be<u32> field_0x48;
    u8 _pad0x4C[0x8];
    be<u32> field_0x54;
};

PAINTSPLASH_OFFSET(Class_027358F4, mFlags0x34, 0x34);
PAINTSPLASH_OFFSET(Class_027358F4, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_027358F4, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_027358F4, field_0x54, 0x54);
