#pragma once
#include "paintsplash.h"

struct Class_02286B24 {
    be<u32> mBuffer;
    u8 _pad0x4[0x4];
    be<u32> mSize0x8;
};

PAINTSPLASH_OFFSET(Class_02286B24, mBuffer, 0x0);
PAINTSPLASH_OFFSET(Class_02286B24, mSize0x8, 0x8);
