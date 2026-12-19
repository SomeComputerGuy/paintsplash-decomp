#pragma once
#include "paintsplash.h"

struct Class_02398FBC {
    u8 _pad0x0[0x120];
    be<u32> mBase0x120;
    be<u32> mCount0x124;
    be<u32> field_0x128;
    be<u32> field_0x12C;
};

PAINTSPLASH_OFFSET(Class_02398FBC, mBase0x120, 0x120);
PAINTSPLASH_OFFSET(Class_02398FBC, mCount0x124, 0x124);
PAINTSPLASH_OFFSET(Class_02398FBC, field_0x128, 0x128);
PAINTSPLASH_OFFSET(Class_02398FBC, field_0x12C, 0x12C);
