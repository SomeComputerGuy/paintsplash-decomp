#pragma once
#include "paintsplash.h"

struct Class_021E8C2C {
    u8 _pad0x0[0x50];
    be<u32> mEntryCount;
    u8 _pad0x54[0x10];
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(Class_021E8C2C, mEntryCount, 0x50);
PAINTSPLASH_OFFSET(Class_021E8C2C, mTable, 0x64);
