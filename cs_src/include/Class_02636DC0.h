#pragma once
#include "paintsplash.h"

struct Class_02636DC0 {
    u8 _pad0x0[0x24];
    be<u32> field_0x24;
    u8 _pad0x28[0x54];
    be<u32> field_0x7C;
};

PAINTSPLASH_OFFSET(Class_02636DC0, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_02636DC0, field_0x7C, 0x7C);
