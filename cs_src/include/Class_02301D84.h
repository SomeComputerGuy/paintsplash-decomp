#pragma once
#include "paintsplash.h"

struct Class_02301D84 {
    u8 _pad0x0[0x28];
    be<u32> field_0x28;
    u8 _pad0x2C[0x54];
    be<u32> field_0x80;
};

PAINTSPLASH_OFFSET(Class_02301D84, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_02301D84, field_0x80, 0x80);
