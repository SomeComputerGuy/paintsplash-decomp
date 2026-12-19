#pragma once
#include "paintsplash.h"

struct Class_026FC500 {
    u8 _pad0x0[0xB3];
    be<u8> mFlag;
    u8 _pad0xB4[0x13C];
    be<f32> mFloatValue;
    be<u32> mZeroField;
    be<u32> mWordValue;
};

PAINTSPLASH_OFFSET(Class_026FC500, mFlag, 0xB3);
PAINTSPLASH_OFFSET(Class_026FC500, mFloatValue, 0x1F0);
PAINTSPLASH_OFFSET(Class_026FC500, mZeroField, 0x1F4);
PAINTSPLASH_OFFSET(Class_026FC500, mWordValue, 0x1F8);
