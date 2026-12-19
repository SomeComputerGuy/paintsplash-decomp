#pragma once
#include "paintsplash.h"

struct Class_026E9E30 {
    u8 _pad0x0[0x1AC];
    be<u32> field_0x1AC;
    be<u32> field_0x1B0;
    u8 _pad0x1B4[0x1B4];
    be<u32> field_0x368;
};

PAINTSPLASH_OFFSET(Class_026E9E30, field_0x1AC, 0x1AC);
PAINTSPLASH_OFFSET(Class_026E9E30, field_0x1B0, 0x1B0);
PAINTSPLASH_OFFSET(Class_026E9E30, field_0x368, 0x368);
