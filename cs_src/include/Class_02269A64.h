#pragma once
#include "paintsplash.h"

struct Class_02269A64 {
    be<u32> mBuffer;
    u8 _pad0x4[0x4];
    be<u32> mSize0x8;
};

PAINTSPLASH_OFFSET(Class_02269A64, mBuffer, 0x0);
PAINTSPLASH_OFFSET(Class_02269A64, mSize0x8, 0x8);
