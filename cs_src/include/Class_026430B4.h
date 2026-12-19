#pragma once
#include "paintsplash.h"

struct Class_026430B4 {
    be<u32> mBaseAddress;
    u8 _pad0x4[0x4];
    be<u32> mLength;
};

PAINTSPLASH_OFFSET(Class_026430B4, mBaseAddress, 0x0);
PAINTSPLASH_OFFSET(Class_026430B4, mLength, 0x8);
