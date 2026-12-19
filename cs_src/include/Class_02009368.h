#pragma once
#include "paintsplash.h"

struct Class_02009368 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    be<u32> field_0xC;
    u8 _pad0x10[0x4];
    be<u32> mFlags;
};

PAINTSPLASH_OFFSET(Class_02009368, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02009368, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02009368, mFlags, 0x14);
