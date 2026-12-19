#pragma once
#include "paintsplash.h"

struct Class_02385764 {
    u8 _pad0x0[0x8];
    be<u32> mHeadPtr;
    be<u32> mSlotA;
    be<u32> mSlotB;
    be<u32> mOffset;
};

PAINTSPLASH_OFFSET(Class_02385764, mHeadPtr, 0x8);
PAINTSPLASH_OFFSET(Class_02385764, mSlotA, 0xC);
PAINTSPLASH_OFFSET(Class_02385764, mSlotB, 0x10);
PAINTSPLASH_OFFSET(Class_02385764, mOffset, 0x14);
