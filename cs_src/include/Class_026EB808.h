#pragma once
#include "paintsplash.h"

struct Class_026EB808 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x64];
    be<u8> field_0x6C;
};

PAINTSPLASH_OFFSET(Class_026EB808, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_026EB808, field_0x6C, 0x6C);
