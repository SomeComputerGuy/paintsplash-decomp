#pragma once
#include "paintsplash.h"

struct Class_020B6740 {
    u8 _pad0x0[0x18];
    be<u32> field_0x18;
    u8 _pad0x1C[0x80];
    be<u32> mFlags0x9C;
};

PAINTSPLASH_OFFSET(Class_020B6740, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_020B6740, mFlags0x9C, 0x9C);
