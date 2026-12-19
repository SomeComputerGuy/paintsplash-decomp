#pragma once
#include "paintsplash.h"

struct Class_0265E880 {
    u8 _pad0x0[0x4];
    be<u32> mBegin0x4;
    be<u32> mEnd0x8;
};

PAINTSPLASH_OFFSET(Class_0265E880, mBegin0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0265E880, mEnd0x8, 0x8);
