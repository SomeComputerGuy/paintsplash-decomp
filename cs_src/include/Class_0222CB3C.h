#pragma once
#include "paintsplash.h"

struct Class_0222CB3C {
    u8 _pad0x0[0x54];
    be<u32> mVtable0x54;
    be<u32> field_0x58;
    u8 _pad0x5C[0x1C];
    be<u32> field_0x78;
    u8 _pad0x7C[0xA];
    be<s16> field_0x86;
};

PAINTSPLASH_OFFSET(Class_0222CB3C, mVtable0x54, 0x54);
PAINTSPLASH_OFFSET(Class_0222CB3C, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_0222CB3C, field_0x78, 0x78);
PAINTSPLASH_OFFSET(Class_0222CB3C, field_0x86, 0x86);
