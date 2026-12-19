#pragma once
#include "paintsplash.h"

struct Class_02353F04 {
    be<u32> mData;
    u8 _pad0x4[0x2];
    be<u16> mCapacity0x6;
    be<u32> mState;
};

PAINTSPLASH_OFFSET(Class_02353F04, mData, 0x0);
PAINTSPLASH_OFFSET(Class_02353F04, mCapacity0x6, 0x6);
PAINTSPLASH_OFFSET(Class_02353F04, mState, 0x8);
