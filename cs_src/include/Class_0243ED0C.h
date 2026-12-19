#pragma once
#include "paintsplash.h"

struct Class_0243ED0C {
    u8 _pad0x0[0x4];
    be<u32> mObjectBase0x4;
    be<s16> mObjectOffset0x8;
    be<s16> mIndex0xA;
    union {
        be<u32> mDirectFn0xC;
        struct {
            u8 _pad0xC_field_0xE[0x2];
            be<s16> field_0xE;
        };
    };
};

PAINTSPLASH_OFFSET(Class_0243ED0C, mObjectBase0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0243ED0C, mObjectOffset0x8, 0x8);
PAINTSPLASH_OFFSET(Class_0243ED0C, mIndex0xA, 0xA);
PAINTSPLASH_OFFSET(Class_0243ED0C, mDirectFn0xC, 0xC);
PAINTSPLASH_OFFSET(Class_0243ED0C, field_0xE, 0xE);
