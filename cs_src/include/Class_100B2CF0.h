#pragma once
#include "paintsplash.h"

struct Class_100B2CF0 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x4];
    be<u32> field_0xC;
    be<u32> mCount0x10;
    be<u32> field_0x14;
};

PAINTSPLASH_OFFSET(Class_100B2CF0, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_100B2CF0, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_100B2CF0, mCount0x10, 0x10);
PAINTSPLASH_OFFSET(Class_100B2CF0, field_0x14, 0x14);
