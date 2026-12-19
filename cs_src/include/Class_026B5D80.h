#pragma once
#include "paintsplash.h"

struct Class_026B5D80 {
    u8 _pad0x0[0x8];
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(Class_026B5D80, mTable, 0x8);
