#pragma once
#include "paintsplash.h"

struct Class_026F9DBC {
    u8 _pad0x0[0x8];
    be<u32> mEntries;
};

PAINTSPLASH_OFFSET(Class_026F9DBC, mEntries, 0x8);
