#pragma once
#include "paintsplash.h"

struct Class_026617C8 {
    u8 _pad0x0[0x8];
    be<u8> mFlag;
    u8 _pad0x9[0x14F];
    be<u32> mSub;
};

PAINTSPLASH_OFFSET(Class_026617C8, mFlag, 0x8);
PAINTSPLASH_OFFSET(Class_026617C8, mSub, 0x158);
