#pragma once
#include "paintsplash.h"

struct Class_026F2200 {
    be<u32> mMagic;
    u8 _pad0x4[0x4];
    be<u32> mVersion;
};

PAINTSPLASH_OFFSET(Class_026F2200, mMagic, 0x0);
PAINTSPLASH_OFFSET(Class_026F2200, mVersion, 0x8);
