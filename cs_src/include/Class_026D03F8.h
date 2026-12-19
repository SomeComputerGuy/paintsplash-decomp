#pragma once
#include "paintsplash.h"

struct Class_026D03F8 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0x2C];
    be<u32> field_0x38;
    be<u32> field_0x3C;
};

PAINTSPLASH_OFFSET(Class_026D03F8, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_026D03F8, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_026D03F8, field_0x3C, 0x3C);
