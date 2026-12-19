#pragma once
#include "paintsplash.h"

struct Class_100B06DC {
    u8 _pad0x0[0x4];
    be<u32> mAllocator;
    u8 _pad0x8[0x20];
    be<u32> field_0x28;
    u8 _pad0x2C[0x4];
    be<u32> field_0x30;
    be<u32> field_0x34;
    be<u32> field_0x38;
};

PAINTSPLASH_OFFSET(Class_100B06DC, mAllocator, 0x4);
PAINTSPLASH_OFFSET(Class_100B06DC, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_100B06DC, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_100B06DC, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_100B06DC, field_0x38, 0x38);
