#pragma once
#include "paintsplash.h"

struct Class_026E99D8 {
    u8 _pad0x0[0x380];
    be<u16> field_0x380;
    be<u8> field_0x382;
    u8 _pad0x383[0x19];
    be<f32> field_0x39C;
};

PAINTSPLASH_OFFSET(Class_026E99D8, field_0x380, 0x380);
PAINTSPLASH_OFFSET(Class_026E99D8, field_0x382, 0x382);
PAINTSPLASH_OFFSET(Class_026E99D8, field_0x39C, 0x39C);
