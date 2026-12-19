#pragma once
#include "paintsplash.h"

struct Class_022BADD8 {
    u8 _pad0x0[0x7848];
    be<u8> mHasTarget0x7848;
    u8 _pad0x7849[0x3];
    be<u32> mTargetAddress0x784C;
};

PAINTSPLASH_OFFSET(Class_022BADD8, mHasTarget0x7848, 0x7848);
PAINTSPLASH_OFFSET(Class_022BADD8, mTargetAddress0x784C, 0x784C);
