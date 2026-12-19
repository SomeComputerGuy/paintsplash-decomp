#pragma once
#include "paintsplash.h"

struct Class_02353DE8 {
    u8 _pad0x0[0xD4];
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(Class_02353DE8, mTable, 0xD4);
