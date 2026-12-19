#pragma once
#include "paintsplash.h"

struct Class_02008764 {
    u8 _pad0x0[0xC];
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(Class_02008764, mTable, 0xC);
