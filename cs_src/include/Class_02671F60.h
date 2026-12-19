#pragma once
#include "paintsplash.h"

struct Class_02671F60 {
    u8 _pad0x0[0x90];
    be<u32> mTarget;
    be<u8> mFlag0x94;
    be<u8> mFlag0x95;
};

PAINTSPLASH_OFFSET(Class_02671F60, mTarget, 0x90);
PAINTSPLASH_OFFSET(Class_02671F60, mFlag0x94, 0x94);
PAINTSPLASH_OFFSET(Class_02671F60, mFlag0x95, 0x95);
