#pragma once
#include "paintsplash.h"

struct Class_0216000C {
    u8 _pad0x0[0x57CC];
    be<u32> mIndex0x57CC;
    be<u32> mFlags0x57D0;
};

PAINTSPLASH_OFFSET(Class_0216000C, mIndex0x57CC, 0x57CC);
PAINTSPLASH_OFFSET(Class_0216000C, mFlags0x57D0, 0x57D0);
