#pragma once
#include "paintsplash.h"

struct Class_026F4A08 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0xC];
    be<u32> mOffset0x14;
};

PAINTSPLASH_OFFSET(Class_026F4A08, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_026F4A08, mOffset0x14, 0x14);
