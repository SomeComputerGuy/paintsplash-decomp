#pragma once
#include "paintsplash.h"

struct Class_026D1794 {
    u8 _pad0x0[0x18];
    be<u16> mKind0x18;
    u8 _pad0x1A[0x2];
    be<u32> mOffset0x1C;
};

PAINTSPLASH_OFFSET(Class_026D1794, mKind0x18, 0x18);
PAINTSPLASH_OFFSET(Class_026D1794, mOffset0x1C, 0x1C);
