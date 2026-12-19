#pragma once
#include "paintsplash.h"

struct Class_026E3114 {
    u8 _pad0x0[0x4];
    be<u32> mCount;
    u8 _pad0x8[0x4];
    be<u32> mLastLevel;
};

PAINTSPLASH_OFFSET(Class_026E3114, mCount, 0x4);
PAINTSPLASH_OFFSET(Class_026E3114, mLastLevel, 0xC);
