#pragma once
#include "paintsplash.h"

struct Class_0274F088 {
    u8 _pad0x0[0xC];
    be<u32> mBegin0xC;
    be<u32> mEnd0x10;
    be<u32> mSignature0x14;
    u8 _pad0x18[0xC];
    be<u32> mOptions0x24;
};

PAINTSPLASH_OFFSET(Class_0274F088, mBegin0xC, 0xC);
PAINTSPLASH_OFFSET(Class_0274F088, mEnd0x10, 0x10);
PAINTSPLASH_OFFSET(Class_0274F088, mSignature0x14, 0x14);
PAINTSPLASH_OFFSET(Class_0274F088, mOptions0x24, 0x24);
