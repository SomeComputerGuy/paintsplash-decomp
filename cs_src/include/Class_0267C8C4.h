#pragma once
#include "paintsplash.h"

struct Class_0267C8C4 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    u8 _pad0x10[0x4];
    be<u32> field_0x14;
    u8 _pad0x18[0x1C];
    be<u32> mGroupIndex;
};

PAINTSPLASH_OFFSET(Class_0267C8C4, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_0267C8C4, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_0267C8C4, mGroupIndex, 0x34);
