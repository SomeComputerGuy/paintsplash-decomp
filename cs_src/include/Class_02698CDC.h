#pragma once
#include "paintsplash.h"

struct Class_02698CDC {
    be<u32> mMagic;
    be<u16> mByteOrder;
    u8 _pad0x6[0x2];
    be<u32> mVersion;
    be<u32> mSize;
    be<u16> mBlockCount;
};

PAINTSPLASH_OFFSET(Class_02698CDC, mMagic, 0x0);
PAINTSPLASH_OFFSET(Class_02698CDC, mByteOrder, 0x4);
PAINTSPLASH_OFFSET(Class_02698CDC, mVersion, 0x8);
PAINTSPLASH_OFFSET(Class_02698CDC, mSize, 0xC);
PAINTSPLASH_OFFSET(Class_02698CDC, mBlockCount, 0x10);
