#pragma once
#include "paintsplash.h"

struct Class_026D4424 {
    u8 _pad0x0[0x14];
    be<u32> mClient0x14;
    be<u32> mHandle0x18;
    u8 _pad0x1C[0x64];
    be<u32> mCtx0x80;
    be<u32> mPriority0x84;
    be<u32> mPos0x88;
    be<u32> mEndPos0x8C;
};

PAINTSPLASH_OFFSET(Class_026D4424, mClient0x14, 0x14);
PAINTSPLASH_OFFSET(Class_026D4424, mHandle0x18, 0x18);
PAINTSPLASH_OFFSET(Class_026D4424, mCtx0x80, 0x80);
PAINTSPLASH_OFFSET(Class_026D4424, mPriority0x84, 0x84);
PAINTSPLASH_OFFSET(Class_026D4424, mPos0x88, 0x88);
PAINTSPLASH_OFFSET(Class_026D4424, mEndPos0x8C, 0x8C);
