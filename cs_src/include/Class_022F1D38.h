#pragma once
#include "paintsplash.h"

struct Class_022F1D38 {
    u8 _pad0x0[0x4];
    be<u32> mBase0x04;
    be<s16> mOffset0x08;
    be<s16> mDelta0x0A;
    union {
        be<u32> mFunc0x0C;
        struct {
            u8 _pad0xC_field_0xE[0x2];
            be<s16> field_0xE;
        };
    };
    be<u32> mArg0x10;
};

PAINTSPLASH_OFFSET(Class_022F1D38, mBase0x04, 0x4);
PAINTSPLASH_OFFSET(Class_022F1D38, mOffset0x08, 0x8);
PAINTSPLASH_OFFSET(Class_022F1D38, mDelta0x0A, 0xA);
PAINTSPLASH_OFFSET(Class_022F1D38, mFunc0x0C, 0xC);
PAINTSPLASH_OFFSET(Class_022F1D38, field_0xE, 0xE);
PAINTSPLASH_OFFSET(Class_022F1D38, mArg0x10, 0x10);
