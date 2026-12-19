#pragma once
#include "paintsplash.h"

struct Class_026E4004 {
    u8 _pad0x0[0x2D4];
    be<u32> field_0x2D4;
    u8 _pad0x2D8[0xF];
    be<u8> field_0x2E7;
};

PAINTSPLASH_OFFSET(Class_026E4004, field_0x2D4, 0x2D4);
PAINTSPLASH_OFFSET(Class_026E4004, field_0x2E7, 0x2E7);
