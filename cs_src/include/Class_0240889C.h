#pragma once
#include "paintsplash.h"

struct Class_0240889C {
    u8 _pad0x0[0x10];
    be<u32> mBase;
    u8 _pad0x14[0xC];
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(Class_0240889C, mBase, 0x10);
PAINTSPLASH_OFFSET(Class_0240889C, mIndex, 0x20);
