#pragma once
#include "paintsplash.h"

struct Class_021674C8 {
    u8 _pad0x0[0x48];
    be<u32> field_0x48;
    u8 _pad0x4C[0x5880];
    be<u32> field_0x58CC;
};

PAINTSPLASH_OFFSET(Class_021674C8, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_021674C8, field_0x58CC, 0x58CC);
