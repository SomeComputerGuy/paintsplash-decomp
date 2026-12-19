#pragma once
#include "paintsplash.h"

struct Class_02148054 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x2];
    be<u32> mVtable0x4;
    u8 _pad0x8[0x1DC];
    be<u32> field_0x1E4;
    u8 _pad0x1E8[0x108];
    be<u32> field_0x2F0;
    be<u32> field_0x2F4;
};

PAINTSPLASH_OFFSET(Class_02148054, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_02148054, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02148054, field_0x1E4, 0x1E4);
PAINTSPLASH_OFFSET(Class_02148054, field_0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(Class_02148054, field_0x2F4, 0x2F4);
