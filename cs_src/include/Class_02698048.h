#pragma once
#include "paintsplash.h"

struct Class_02698048 {
    u8 _pad0x0[0x4];
    be<u32> mVtable;
    be<u32> mFile;
};

PAINTSPLASH_OFFSET(Class_02698048, mVtable, 0x4);
PAINTSPLASH_OFFSET(Class_02698048, mFile, 0x8);
