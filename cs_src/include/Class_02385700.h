#pragma once
#include "paintsplash.h"

struct Class_02385700 {
    u8 _pad0x0[0x108];
    be<u32> mCurrent;
};

PAINTSPLASH_OFFSET(Class_02385700, mCurrent, 0x108);
