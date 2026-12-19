#pragma once
#include "paintsplash.h"

struct Class_0265E780 {
    u8 _pad0x0[0x30];
    be<u32> field_0x30;
    u8 _pad0x34[0x26];
    be<u8> mActive0x5A;
};

PAINTSPLASH_OFFSET(Class_0265E780, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_0265E780, mActive0x5A, 0x5A);
