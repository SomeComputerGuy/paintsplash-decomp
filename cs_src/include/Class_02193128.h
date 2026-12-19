#pragma once
#include "paintsplash.h"

struct Class_02193128 {
    u8 _pad0x0[0x4];
    be<u32> mBase0x4;
    be<s16> mDelta0x8;
    be<s16> mIndex0xA;
    union {
        be<u32> mFunc0xC;
        struct {
            u8 _pad0xC_field_0xE[0x2];
            be<s16> field_0xE;
        };
    };
};

PAINTSPLASH_OFFSET(Class_02193128, mBase0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02193128, mDelta0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02193128, mIndex0xA, 0xA);
PAINTSPLASH_OFFSET(Class_02193128, mFunc0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02193128, field_0xE, 0xE);
