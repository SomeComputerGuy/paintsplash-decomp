#pragma once
#include "paintsplash.h"

struct Class_0225480C {
    u8 _pad0x0[0x8];
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(Class_0225480C, mFirst, 0x8);
PAINTSPLASH_OFFSET(Class_0225480C, mSecond, 0xC);
