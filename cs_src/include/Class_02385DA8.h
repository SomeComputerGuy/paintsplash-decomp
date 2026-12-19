#pragma once
#include "paintsplash.h"

struct Class_02385DA8 {
    u8 _pad0x0[0x2C];
    be<u32> field_0x2C;
    u8 _pad0x30[0x304];
    be<u8> field_0x334;
};

PAINTSPLASH_OFFSET(Class_02385DA8, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_02385DA8, field_0x334, 0x334);
