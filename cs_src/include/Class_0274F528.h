#pragma once
#include "paintsplash.h"

struct Class_0274F528 {
    u8 _pad0x0[0x6A8];
    be<u32> mHandle0x6A8;
    u8 _pad0x6AC[0x10];
    be<u32> mPriority0x6BC;
    be<u32> mStack0x6C0;
    be<u32> mStackSize0x6C4;
    be<u32> mAttributes0x6C8;
    be<u32> mName0x6CC;
};

PAINTSPLASH_OFFSET(Class_0274F528, mHandle0x6A8, 0x6A8);
PAINTSPLASH_OFFSET(Class_0274F528, mPriority0x6BC, 0x6BC);
PAINTSPLASH_OFFSET(Class_0274F528, mStack0x6C0, 0x6C0);
PAINTSPLASH_OFFSET(Class_0274F528, mStackSize0x6C4, 0x6C4);
PAINTSPLASH_OFFSET(Class_0274F528, mAttributes0x6C8, 0x6C8);
PAINTSPLASH_OFFSET(Class_0274F528, mName0x6CC, 0x6CC);
