#pragma once
#include "paintsplash.h"

struct Class_020AC1F8 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0xC];
    be<f64> field_0x18;
};

PAINTSPLASH_OFFSET(Class_020AC1F8, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_020AC1F8, field_0x18, 0x18);
