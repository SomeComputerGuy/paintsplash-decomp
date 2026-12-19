#pragma once
#include "paintsplash.h"

struct Class_022ECB5C {
    u8 _pad0x0[0xAC];
    be<u32> mIndex0xAC;
    be<u32> mBase0xB0;
};

PAINTSPLASH_OFFSET(Class_022ECB5C, mIndex0xAC, 0xAC);
PAINTSPLASH_OFFSET(Class_022ECB5C, mBase0xB0, 0xB0);
