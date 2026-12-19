#pragma once
#include "paintsplash.h"

struct Class_02414E80 {
    be<u32> mBlock0x00;
    u8 _pad0x4[0x30];
    be<u32> mShift0x34;
    u8 _pad0x38[0x4];
    be<u32> mBase0x3C;
    be<u32> mCounters0x40;
};

PAINTSPLASH_OFFSET(Class_02414E80, mBlock0x00, 0x0);
PAINTSPLASH_OFFSET(Class_02414E80, mShift0x34, 0x34);
PAINTSPLASH_OFFSET(Class_02414E80, mBase0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_02414E80, mCounters0x40, 0x40);
