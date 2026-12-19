#pragma once
#include "paintsplash.h"

struct Class_023AEC64 {
    u8 _pad0x0[0xE0];
    be<u32> field_0xE0;
    u8 _pad0xE4[0x4C];
    be<u8> field_0x130;
};

PAINTSPLASH_OFFSET(Class_023AEC64, field_0xE0, 0xE0);
PAINTSPLASH_OFFSET(Class_023AEC64, field_0x130, 0x130);
