#pragma once
#include "paintsplash.h"

struct Class_020AC0CC {
    u8 _pad0x0[0x8];
    be<u32> mInner0x8;
    u8 _pad0xC[0xC];
    be<u32> field_0x18;
};

PAINTSPLASH_OFFSET(Class_020AC0CC, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Class_020AC0CC, field_0x18, 0x18);
