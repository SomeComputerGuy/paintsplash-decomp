#pragma once
#include "paintsplash.h"

struct Class_0269F2C8 {
    u8 _pad0x0[0xC];
    be<u8> mCount;
    u8 _pad0xD[0xF];
    be<u32> mEntries;
    be<u32> mOffset0x20;
};

PAINTSPLASH_OFFSET(Class_0269F2C8, mCount, 0xC);
PAINTSPLASH_OFFSET(Class_0269F2C8, mEntries, 0x1C);
PAINTSPLASH_OFFSET(Class_0269F2C8, mOffset0x20, 0x20);
