#pragma once
#include "paintsplash.h"

struct Class_0238254C {
    u8 _pad0x0[0x44];
    be<u32> mHeadPtr;
    be<u32> mSlotA;
    be<u32> mSlotB;
    be<u32> mOffset;
};

PAINTSPLASH_OFFSET(Class_0238254C, mHeadPtr, 0x44);
PAINTSPLASH_OFFSET(Class_0238254C, mSlotA, 0x48);
PAINTSPLASH_OFFSET(Class_0238254C, mSlotB, 0x4C);
PAINTSPLASH_OFFSET(Class_0238254C, mOffset, 0x50);
