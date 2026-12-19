#pragma once
#include "paintsplash.h"

struct Class_026AAE8C {
    u8 _pad0x0[0x2];
    be<u16> mKeyCount;
    u8 _pad0x4[0x18];
    be<u32> mFramesRelative;
};

PAINTSPLASH_OFFSET(Class_026AAE8C, mKeyCount, 0x2);
PAINTSPLASH_OFFSET(Class_026AAE8C, mFramesRelative, 0x1C);
