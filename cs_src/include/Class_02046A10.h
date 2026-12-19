#pragma once
#include "paintsplash.h"

struct Class_02046A10 {
    u8 _pad0x0[0x28];
    be<u32> mCount;
};

PAINTSPLASH_OFFSET(Class_02046A10, mCount, 0x28);
