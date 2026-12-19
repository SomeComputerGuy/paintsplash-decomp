#pragma once
#include "paintsplash.h"

struct Class_022EC324 {
    u8 _pad0x0[0x4EC];
    be<u32> field_0x4EC;
    u8 _pad0x4F0[0x484];
    be<u32> field_0x974;
};

PAINTSPLASH_OFFSET(Class_022EC324, field_0x4EC, 0x4EC);
PAINTSPLASH_OFFSET(Class_022EC324, field_0x974, 0x974);
