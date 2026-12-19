#pragma once
#include "paintsplash.h"

struct Class_10034B30 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    u8 _pad0x10[0x3];
    be<u8> field_0x13;
    u8 _pad0x14[0x10];
    be<u32> mVtable0x24;
    u8 _pad0x28[0x10];
    be<u32> field_0x38;
    u8 _pad0x3C[0xC];
    be<u32> field_0x48;
};

PAINTSPLASH_OFFSET(Class_10034B30, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_10034B30, field_0x13, 0x13);
PAINTSPLASH_OFFSET(Class_10034B30, mVtable0x24, 0x24);
PAINTSPLASH_OFFSET(Class_10034B30, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_10034B30, field_0x48, 0x48);
