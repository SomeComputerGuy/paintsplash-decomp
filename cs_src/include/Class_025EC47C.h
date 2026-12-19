#pragma once
#include "paintsplash.h"

struct Class_025EC47C {
    u8 _pad0x0[0x190C];
    be<u32> mMode;
    u8 _pad0x1910[0xE0];
    be<u8> mFlag;
};

PAINTSPLASH_OFFSET(Class_025EC47C, mMode, 0x190C);
PAINTSPLASH_OFFSET(Class_025EC47C, mFlag, 0x19F0);
