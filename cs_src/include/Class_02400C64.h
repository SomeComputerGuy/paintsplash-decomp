#pragma once
#include "paintsplash.h"

struct Class_02400C64 {
    u8 _pad0x0[0x4];
    be<f32> mMinimum0x4;
    be<f32> mMaximum0x8;
    be<f32> field_0xC;
};

PAINTSPLASH_OFFSET(Class_02400C64, mMinimum0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02400C64, mMaximum0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02400C64, field_0xC, 0xC);
