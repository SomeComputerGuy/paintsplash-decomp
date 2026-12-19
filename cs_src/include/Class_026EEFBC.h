#pragma once
#include "paintsplash.h"

struct Class_026EEFBC {
    u8 _pad0x0[0x10];
    be<u32> mVtable0x10;
    be<u8> field_0x14;
};

PAINTSPLASH_OFFSET(Class_026EEFBC, mVtable0x10, 0x10);
PAINTSPLASH_OFFSET(Class_026EEFBC, field_0x14, 0x14);
