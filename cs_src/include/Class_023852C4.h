#pragma once
#include "paintsplash.h"

struct Class_023852C4 {
    u8 _pad0x0[0x44];
    be<u32> mHeadPtr;
    be<u32> mSlotA;
    be<u32> mSlotB;
    be<u32> mOffset;
};

PAINTSPLASH_OFFSET(Class_023852C4, mHeadPtr, 0x44);
PAINTSPLASH_OFFSET(Class_023852C4, mSlotA, 0x48);
PAINTSPLASH_OFFSET(Class_023852C4, mSlotB, 0x4C);
PAINTSPLASH_OFFSET(Class_023852C4, mOffset, 0x50);
