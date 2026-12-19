#pragma once
#include "paintsplash.h"

struct Class_022EDA44 {
    u8 _pad0x0[0x98];
    be<u32> field_0x98;
    u8 _pad0x9C[0x10];
    be<u32> field_0xAC;
    be<u32> field_0xB0;
};

PAINTSPLASH_OFFSET(Class_022EDA44, field_0x98, 0x98);
PAINTSPLASH_OFFSET(Class_022EDA44, field_0xAC, 0xAC);
PAINTSPLASH_OFFSET(Class_022EDA44, field_0xB0, 0xB0);
