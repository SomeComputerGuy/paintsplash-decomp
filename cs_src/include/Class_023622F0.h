#pragma once
#include "paintsplash.h"

struct Class_023622F0 {
    u8 _pad0x0[0x160];
    be<u32> field_0x160;
    be<u32> field_0x164;
    be<u32> mVtable0x168;
};

PAINTSPLASH_OFFSET(Class_023622F0, field_0x160, 0x160);
PAINTSPLASH_OFFSET(Class_023622F0, field_0x164, 0x164);
PAINTSPLASH_OFFSET(Class_023622F0, mVtable0x168, 0x168);
