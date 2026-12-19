#pragma once
#include "paintsplash.h"

struct Class_021DF4E0 {
    u8 _pad0x0[0x44D8];
    be<u8> field_0x44D8;
    be<u8> field_0x44D9;
    u8 _pad0x44DA[0x6];
    be<u32> field_0x44E0;
};

PAINTSPLASH_OFFSET(Class_021DF4E0, field_0x44D8, 0x44D8);
PAINTSPLASH_OFFSET(Class_021DF4E0, field_0x44D9, 0x44D9);
PAINTSPLASH_OFFSET(Class_021DF4E0, field_0x44E0, 0x44E0);
