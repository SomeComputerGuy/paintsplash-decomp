#pragma once
#include "paintsplash.h"

struct Class_02408820 {
    u8 _pad0x0[0x8];
    be<u32> mBase0x8;
    be<u32> mCapacity0xC;
    u8 _pad0x10[0xC];
    be<u32> mCount0x1C;
};

PAINTSPLASH_OFFSET(Class_02408820, mBase0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02408820, mCapacity0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02408820, mCount0x1C, 0x1C);
