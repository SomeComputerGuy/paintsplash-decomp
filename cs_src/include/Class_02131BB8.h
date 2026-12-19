#pragma once
#include "paintsplash.h"

struct Class_02131BB8 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    u8 _pad0x10[0x328];
    be<u32> field_0x338;
};

PAINTSPLASH_OFFSET(Class_02131BB8, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02131BB8, field_0x338, 0x338);
