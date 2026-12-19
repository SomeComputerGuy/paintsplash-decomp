#pragma once
#include "paintsplash.h"

struct Class_02122584 {
    u8 _pad0x0[0x18];
    be<u32> field_0x18;
    u8 _pad0x1C[0x129C];
    be<u32> field_0x12B8;
};

PAINTSPLASH_OFFSET(Class_02122584, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02122584, field_0x12B8, 0x12B8);
