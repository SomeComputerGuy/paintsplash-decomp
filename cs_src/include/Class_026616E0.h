#pragma once
#include "paintsplash.h"

struct Class_026616E0 {
    u8 _pad0x0[0x8];
    be<u8> mActive;
    u8 _pad0x9[0x14F];
    be<u32> mInner;
};

PAINTSPLASH_OFFSET(Class_026616E0, mActive, 0x8);
PAINTSPLASH_OFFSET(Class_026616E0, mInner, 0x158);
