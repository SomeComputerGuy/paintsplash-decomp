#pragma once
#include "paintsplash.h"

struct Class_026F9304 {
    u8 _pad0x0[0x10];
    be<u16> mKind0x10;
    u8 _pad0x12[0x2];
    be<u32> mOffset0x14;
};

PAINTSPLASH_OFFSET(Class_026F9304, mKind0x10, 0x10);
PAINTSPLASH_OFFSET(Class_026F9304, mOffset0x14, 0x14);
