#pragma once
#include "paintsplash.h"

struct Class_021F6C68 {
    u8 _pad0x0[0x4];
    be<u32> mBegin0x4;
    be<u32> mEnd0x8;
};

PAINTSPLASH_OFFSET(Class_021F6C68, mBegin0x4, 0x4);
PAINTSPLASH_OFFSET(Class_021F6C68, mEnd0x8, 0x8);
