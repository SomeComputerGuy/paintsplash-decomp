#pragma once
#include "paintsplash.h"

struct Class_026E3368 {
    be<u32> field_0x0;
    u8 _pad0x4[0x2C];
    be<u8> field_0x30;
    u8 _pad0x31[0x3];
    be<u32> mAllocator;
};

PAINTSPLASH_OFFSET(Class_026E3368, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_026E3368, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_026E3368, mAllocator, 0x34);
