#pragma once
#include "paintsplash.h"

struct Class_023C01E8 {
    u8 _pad0x0[0x98];
    be<u32> field_0x98;
    u8 _pad0x9C[0x4];
    be<u32> field_0xA0;
    be<u32> field_0xA4;
};

PAINTSPLASH_OFFSET(Class_023C01E8, field_0x98, 0x98);
PAINTSPLASH_OFFSET(Class_023C01E8, field_0xA0, 0xA0);
PAINTSPLASH_OFFSET(Class_023C01E8, field_0xA4, 0xA4);
