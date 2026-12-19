#pragma once
#include "paintsplash.h"

struct Class_026E9244 {
    u8 _pad0x0[0x10];
    be<u32> mBase0x10;
    be<u32> mEnd0x14;
    be<u32> mOffset0x18;
};

PAINTSPLASH_OFFSET(Class_026E9244, mBase0x10, 0x10);
PAINTSPLASH_OFFSET(Class_026E9244, mEnd0x14, 0x14);
PAINTSPLASH_OFFSET(Class_026E9244, mOffset0x18, 0x18);
