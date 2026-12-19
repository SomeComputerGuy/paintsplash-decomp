#pragma once
#include "paintsplash.h"

struct Class_021633DC {
    u8 _pad0x0[0x57CC];
    be<u32> mIndex0x57CC;
    be<u32> mFlags0x57D0;
};

PAINTSPLASH_OFFSET(Class_021633DC, mIndex0x57CC, 0x57CC);
PAINTSPLASH_OFFSET(Class_021633DC, mFlags0x57D0, 0x57D0);
