#pragma once
#include "paintsplash.h"

struct Class_02654A78 {
    u8 _pad0x0[0x4];
    be<u32> mInner0x4;
    u8 _pad0x8[0x1C];
    be<u32> field_0x24;
    be<u32> field_0x28;
};

PAINTSPLASH_OFFSET(Class_02654A78, mInner0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02654A78, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_02654A78, field_0x28, 0x28);
