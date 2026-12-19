#pragma once
#include "paintsplash.h"

struct Class_10094BC4 {
    u8 _pad0x0[0x10];
    be<u32> mObject0x10;
    be<s16> mAdjustment0x14;
    be<s16> mIndex0x16;
    union {
        be<u32> mFunction0x18;
        struct {
            u8 _pad0x18_field_0x1A[0x2];
            be<s16> field_0x1A;
        };
    };
    be<s16> field_0x1C;
    be<s16> field_0x1E;
    union {
        be<u32> field_0x20;
        struct {
            u8 _pad0x20_field_0x22[0x2];
            be<s16> field_0x22;
        };
    };
};

PAINTSPLASH_OFFSET(Class_10094BC4, mObject0x10, 0x10);
PAINTSPLASH_OFFSET(Class_10094BC4, mAdjustment0x14, 0x14);
PAINTSPLASH_OFFSET(Class_10094BC4, mIndex0x16, 0x16);
PAINTSPLASH_OFFSET(Class_10094BC4, mFunction0x18, 0x18);
PAINTSPLASH_OFFSET(Class_10094BC4, field_0x1A, 0x1A);
PAINTSPLASH_OFFSET(Class_10094BC4, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_10094BC4, field_0x1E, 0x1E);
PAINTSPLASH_OFFSET(Class_10094BC4, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_10094BC4, field_0x22, 0x22);
