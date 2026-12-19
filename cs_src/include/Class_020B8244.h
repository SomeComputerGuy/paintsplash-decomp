#pragma once
#include "paintsplash.h"

struct Class_020B8244 {
    u8 _pad0x0[0x28];
    be<u32> field_0x28;
    u8 _pad0x2C[0x4];
    be<u32> field_0x30;
};

PAINTSPLASH_OFFSET(Class_020B8244, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_020B8244, field_0x30, 0x30);
