#pragma once
#include "paintsplash.h"

struct Class_026EEE90 {
    u8 _pad0x0[0x10];
    be<u32> mVtable0x10;
    be<u8> field_0x14;
};

PAINTSPLASH_OFFSET(Class_026EEE90, mVtable0x10, 0x10);
PAINTSPLASH_OFFSET(Class_026EEE90, field_0x14, 0x14);
