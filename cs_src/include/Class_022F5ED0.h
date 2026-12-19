#pragma once
#include "paintsplash.h"

struct Class_022F5ED0 {
    u8 _pad0x0[0x4];
    be<u32> mTarget0x4;
    be<s16> mThisOffset0x8;
    be<s16> mSlot0xA;
    union {
        be<u32> mDirectFunction0xC;
        struct {
            u8 _pad0xC_field_0xE[0x2];
            be<s16> field_0xE;
        };
    };
};

PAINTSPLASH_OFFSET(Class_022F5ED0, mTarget0x4, 0x4);
PAINTSPLASH_OFFSET(Class_022F5ED0, mThisOffset0x8, 0x8);
PAINTSPLASH_OFFSET(Class_022F5ED0, mSlot0xA, 0xA);
PAINTSPLASH_OFFSET(Class_022F5ED0, mDirectFunction0xC, 0xC);
PAINTSPLASH_OFFSET(Class_022F5ED0, field_0xE, 0xE);
