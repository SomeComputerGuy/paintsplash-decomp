#pragma once
#include "paintsplash.h"

struct Class_0243BD04 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x31];
    be<u8> field_0x39;
};

PAINTSPLASH_OFFSET(Class_0243BD04, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0243BD04, field_0x39, 0x39);
