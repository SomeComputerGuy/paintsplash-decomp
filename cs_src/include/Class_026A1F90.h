#pragma once
#include "paintsplash.h"

struct Class_026A1F90 {
    u8 _pad0x0[0xA];
    be<u8> mCount;
    u8 _pad0xB[0x5];
    be<u32> mEntries;
};

PAINTSPLASH_OFFSET(Class_026A1F90, mCount, 0xA);
PAINTSPLASH_OFFSET(Class_026A1F90, mEntries, 0x10);
