#pragma once
#include "paintsplash.h"

struct Class_026F92E4 {
    u8 _pad0x0[0x8];
    be<u16> mKind0x8;
    u8 _pad0xA[0x2];
    be<u32> mOffset0xC;
};

PAINTSPLASH_OFFSET(Class_026F92E4, mKind0x8, 0x8);
PAINTSPLASH_OFFSET(Class_026F92E4, mOffset0xC, 0xC);
