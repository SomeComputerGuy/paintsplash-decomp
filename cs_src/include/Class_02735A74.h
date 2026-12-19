#pragma once
#include "paintsplash.h"

struct Class_02735A74 {
    u8 _pad0x0[0x34];
    be<u32> field_0x34;
    be<u32> field_0x38;
    u8 _pad0x3C[0x8];
    be<u32> field_0x44;
    u8 _pad0x48[0xC];
    be<u32> field_0x54;
};

PAINTSPLASH_OFFSET(Class_02735A74, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_02735A74, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_02735A74, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02735A74, field_0x54, 0x54);
