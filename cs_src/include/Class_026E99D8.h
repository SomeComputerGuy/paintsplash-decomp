#pragma once
#include "paintsplash.h"

struct Class_026E99D8 {
    u8 _pad0x0[0x380];
    be<u16> mDirty;
    be<u8> mFilterType;
    u8 _pad0x383[0x19];
    be<f32> mFilterAmount;
};

PAINTSPLASH_OFFSET(Class_026E99D8, mDirty, 0x380);
PAINTSPLASH_OFFSET(Class_026E99D8, mFilterType, 0x382);
PAINTSPLASH_OFFSET(Class_026E99D8, mFilterAmount, 0x39C);
