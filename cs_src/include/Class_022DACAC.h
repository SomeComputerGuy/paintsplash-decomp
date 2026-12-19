#pragma once
#include "paintsplash.h"

struct Class_022DACAC {
    u8 _pad0x0[0x8A8];
    be<u8> field_0x8A8;
    u8 _pad0x8A9[0xCB];
    be<u32> field_0x974;
};

PAINTSPLASH_OFFSET(Class_022DACAC, field_0x8A8, 0x8A8);
PAINTSPLASH_OFFSET(Class_022DACAC, field_0x974, 0x974);
