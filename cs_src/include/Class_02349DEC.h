#pragma once
#include "paintsplash.h"

struct Class_02349DEC {
    u8 _pad0x0[0x10];
    be<u32> mBase0x10;
    be<u32> mEnd0x14;
    be<u32> mStart0x18;
};

PAINTSPLASH_OFFSET(Class_02349DEC, mBase0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02349DEC, mEnd0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02349DEC, mStart0x18, 0x18);
