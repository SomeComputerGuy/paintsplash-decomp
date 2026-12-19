#pragma once
#include "paintsplash.h"

struct Class_022BDE74 {
    u8 _pad0x0[0x784C];
    be<u32> field_0x784C;
    u8 _pad0x7850[0x40];
    be<u8> field_0x7890;
};

PAINTSPLASH_OFFSET(Class_022BDE74, field_0x784C, 0x784C);
PAINTSPLASH_OFFSET(Class_022BDE74, field_0x7890, 0x7890);
