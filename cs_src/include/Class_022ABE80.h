#pragma once
#include "paintsplash.h"

struct Class_022ABE80 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0x1C];
    be<u32> field_0x28;
    u8 _pad0x2C[0x14];
    be<u32> field_0x40;
};

PAINTSPLASH_OFFSET(Class_022ABE80, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_022ABE80, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_022ABE80, field_0x40, 0x40);
