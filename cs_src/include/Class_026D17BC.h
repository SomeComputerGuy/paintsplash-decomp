#pragma once
#include "paintsplash.h"

struct Class_026D17BC {
    u8 _pad0x0[0x4];
    be<u16> field_0x4;
    u8 _pad0x6[0x2];
    be<u32> field_0x8;
};

PAINTSPLASH_OFFSET(Class_026D17BC, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_026D17BC, field_0x8, 0x8);
