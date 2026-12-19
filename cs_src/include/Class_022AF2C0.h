#pragma once
#include "paintsplash.h"

struct Class_022AF2C0 {
    u8 _pad0x0[0x78];
    be<u32> field_0x78;
    u8 _pad0x7C[0x1C];
    be<u32> field_0x98;
};

PAINTSPLASH_OFFSET(Class_022AF2C0, field_0x78, 0x78);
PAINTSPLASH_OFFSET(Class_022AF2C0, field_0x98, 0x98);
