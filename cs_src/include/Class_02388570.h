#pragma once
#include "paintsplash.h"

struct Class_02388570 {
    u8 _pad0x0[0x2C];
    be<u32> field_0x2C;
    u8 _pad0x30[0x8];
    be<u32> field_0x38;
};

PAINTSPLASH_OFFSET(Class_02388570, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_02388570, field_0x38, 0x38);
