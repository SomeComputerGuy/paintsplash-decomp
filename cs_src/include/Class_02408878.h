#pragma once
#include "paintsplash.h"

struct Class_02408878 {
    u8 _pad0x0[0x8];
    be<u32> mBaseAddress;
    u8 _pad0xC[0x10];
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(Class_02408878, mBaseAddress, 0x8);
PAINTSPLASH_OFFSET(Class_02408878, mIndex, 0x1C);
