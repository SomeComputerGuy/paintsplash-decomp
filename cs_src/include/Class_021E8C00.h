#pragma once
#include "paintsplash.h"

struct Class_021E8C00 {
    u8 _pad0x0[0x50];
    be<u32> mEntryCount;
    u8 _pad0x54[0xC];
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(Class_021E8C00, mEntryCount, 0x50);
PAINTSPLASH_OFFSET(Class_021E8C00, mTable, 0x60);
