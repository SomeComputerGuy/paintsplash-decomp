#pragma once
#include "paintsplash.h"

struct Class_02168398 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    u8 _pad0x10[0x18];
    be<u32> field_0x28;
    be<u32> field_0x2C;
};

PAINTSPLASH_OFFSET(Class_02168398, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02168398, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_02168398, field_0x2C, 0x2C);
