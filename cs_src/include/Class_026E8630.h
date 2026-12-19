#pragma once
#include "paintsplash.h"

struct Class_026E8630 {
    u8 _pad0x0[0x90];
    be<u32> mBuffer;
    be<u32> mBufferSize;
};

PAINTSPLASH_OFFSET(Class_026E8630, mBuffer, 0x90);
PAINTSPLASH_OFFSET(Class_026E8630, mBufferSize, 0x94);
