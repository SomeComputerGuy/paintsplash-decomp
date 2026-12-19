#pragma once
#include "paintsplash.h"

struct Class_0270A97C {
    u8 _pad0x0[0x58];
    be<u32> field_0x58;
    u8 _pad0x5C[0x4];
    be<u32> field_0x60;
    be<u32> field_0x64;
};

PAINTSPLASH_OFFSET(Class_0270A97C, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_0270A97C, field_0x60, 0x60);
PAINTSPLASH_OFFSET(Class_0270A97C, field_0x64, 0x64);
