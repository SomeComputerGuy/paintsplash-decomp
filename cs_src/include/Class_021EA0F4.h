#pragma once
#include "paintsplash.h"

struct Class_021EA0F4 {
    u8 _pad0x0[0x4];
    be<u32> mBase0x4;
    be<u32> mEnd0x8;
};

PAINTSPLASH_OFFSET(Class_021EA0F4, mBase0x4, 0x4);
PAINTSPLASH_OFFSET(Class_021EA0F4, mEnd0x8, 0x8);
