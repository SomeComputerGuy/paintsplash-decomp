#pragma once
#include "paintsplash.h"

struct Class_02290E68 {
    u8 _pad0x0[0x1C];
    be<u32> mEntry0x1C;
    u8 _pad0x20[0x4];
    be<u32> mCount0x24;
};

PAINTSPLASH_OFFSET(Class_02290E68, mEntry0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_02290E68, mCount0x24, 0x24);
