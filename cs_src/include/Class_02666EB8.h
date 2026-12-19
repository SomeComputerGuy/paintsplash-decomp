#pragma once
#include "paintsplash.h"

struct Class_02666EB8 {
    u8 _pad0x0[0x4];
    be<u32> mBegin;
    be<u32> mEnd;
};

PAINTSPLASH_OFFSET(Class_02666EB8, mBegin, 0x4);
PAINTSPLASH_OFFSET(Class_02666EB8, mEnd, 0x8);
