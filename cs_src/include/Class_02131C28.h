#pragma once
#include "paintsplash.h"

struct Class_02131C28 {
    u8 _pad0x0[0x338];
    be<u32> field_0x338;
    u8 _pad0x33C[0x28];
    be<u32> mIndex0x364;
};

PAINTSPLASH_OFFSET(Class_02131C28, field_0x338, 0x338);
PAINTSPLASH_OFFSET(Class_02131C28, mIndex0x364, 0x364);
