#pragma once
#include "paintsplash.h"

struct Class_0235BA90 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0x2C];
    be<u32> mVtable0x38;
    u8 _pad0x3C[0x24];
    be<u32> field_0x60;
    u8 _pad0x64[0x4];
    be<u32> field_0x68;
};

PAINTSPLASH_OFFSET(Class_0235BA90, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_0235BA90, mVtable0x38, 0x38);
PAINTSPLASH_OFFSET(Class_0235BA90, field_0x60, 0x60);
PAINTSPLASH_OFFSET(Class_0235BA90, field_0x68, 0x68);
