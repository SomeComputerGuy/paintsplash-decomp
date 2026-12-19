#pragma once
#include "paintsplash.h"

struct Class_02260490 {
    u8 _pad0x0[0x548];
    be<u8> field_0x548;
    be<u8> field_0x549;
    be<u8> field_0x54A;
    u8 _pad0x54B[0x11];
    be<u32> mTarget022601E0;
    u8 _pad0x560[0x8];
    be<u32> mDone022601E0;
    u8 _pad0x56C[0x3C0];
    be<u32> mChild0x92C;
    u8 _pad0x930[0x8];
    be<u32> field_0x938;
    u8 _pad0x93C[0x38];
    be<u32> field_0x974;
};

PAINTSPLASH_OFFSET(Class_02260490, field_0x548, 0x548);
PAINTSPLASH_OFFSET(Class_02260490, field_0x549, 0x549);
PAINTSPLASH_OFFSET(Class_02260490, field_0x54A, 0x54A);
PAINTSPLASH_OFFSET(Class_02260490, mTarget022601E0, 0x55C);
PAINTSPLASH_OFFSET(Class_02260490, mDone022601E0, 0x568);
PAINTSPLASH_OFFSET(Class_02260490, mChild0x92C, 0x92C);
PAINTSPLASH_OFFSET(Class_02260490, field_0x938, 0x938);
PAINTSPLASH_OFFSET(Class_02260490, field_0x974, 0x974);
