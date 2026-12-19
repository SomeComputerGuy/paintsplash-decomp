#pragma once
#include "paintsplash.h"

struct Class_026980BC {
    u8 _pad0x0[0x6];
    be<u16> mBaseOffset0x6;
    u8 _pad0x8[0x8];
    be<u16> mCount0x10;
};

PAINTSPLASH_OFFSET(Class_026980BC, mBaseOffset0x6, 0x6);
PAINTSPLASH_OFFSET(Class_026980BC, mCount0x10, 0x10);
