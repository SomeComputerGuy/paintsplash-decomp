#pragma once
#include "paintsplash.h"

struct Class_0215ED9C {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x2];
    be<u32> mVtable0x4;
    u8 _pad0x8[0x1D8];
    be<u32> field_0x1E0;
    u8 _pad0x1E4[0xA0];
    be<u32> field_0x284;
};

PAINTSPLASH_OFFSET(Class_0215ED9C, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0215ED9C, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0215ED9C, field_0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Class_0215ED9C, field_0x284, 0x284);
