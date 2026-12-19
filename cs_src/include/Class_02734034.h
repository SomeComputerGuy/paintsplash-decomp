#pragma once
#include "paintsplash.h"

struct Class_02734034 {
    u8 _pad0x0[0x34];
    be<u32> field_0x34;
    u8 _pad0x38[0x18];
    be<u32> field_0x50;
    be<u32> field_0x54;
};

PAINTSPLASH_OFFSET(Class_02734034, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_02734034, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_02734034, field_0x54, 0x54);
