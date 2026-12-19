#pragma once
#include "paintsplash.h"

struct Class_02247348 {
    u8 _pad0x0[0x4];
    be<u32> mMaskSource0x04;
    be<u32> mFlags0x08;
};

PAINTSPLASH_OFFSET(Class_02247348, mMaskSource0x04, 0x4);
PAINTSPLASH_OFFSET(Class_02247348, mFlags0x08, 0x8);
