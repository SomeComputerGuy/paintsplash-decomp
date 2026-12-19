#pragma once
#include "paintsplash.h"

struct Class_02379830 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0x50];
    be<u32> field_0x5C;
    be<u32> mHeadPtr;
    be<u32> mSlotA;
    be<u32> mSlotB;
    be<u32> mOffset;
    be<u32> field_0x70;
    be<u8> field_0x74;
    be<u8> field_0x75;
};

PAINTSPLASH_OFFSET(Class_02379830, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02379830, field_0x5C, 0x5C);
PAINTSPLASH_OFFSET(Class_02379830, mHeadPtr, 0x60);
PAINTSPLASH_OFFSET(Class_02379830, mSlotA, 0x64);
PAINTSPLASH_OFFSET(Class_02379830, mSlotB, 0x68);
PAINTSPLASH_OFFSET(Class_02379830, mOffset, 0x6C);
PAINTSPLASH_OFFSET(Class_02379830, field_0x70, 0x70);
PAINTSPLASH_OFFSET(Class_02379830, field_0x74, 0x74);
PAINTSPLASH_OFFSET(Class_02379830, field_0x75, 0x75);
