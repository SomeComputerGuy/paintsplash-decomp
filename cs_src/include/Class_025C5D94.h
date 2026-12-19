#pragma once
#include "paintsplash.h"

struct Class_025C5D94 {
    u8 _pad0x0[0x2AC];
    be<u32> field_0x2AC;
    u8 _pad0x2B0[0xC0];
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_OFFSET(Class_025C5D94, field_0x2AC, 0x2AC);
PAINTSPLASH_OFFSET(Class_025C5D94, mFirst, 0x370);
PAINTSPLASH_OFFSET(Class_025C5D94, mSecond, 0x374);
