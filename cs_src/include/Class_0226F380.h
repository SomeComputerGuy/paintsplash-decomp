#pragma once
#include "paintsplash.h"

struct Class_0226F380 {
    u8 _pad0x0[0xEC];
    be<u32> field_0xEC;
    u8 _pad0xF0[0x8];
    be<u32> field_0xF8;
};

PAINTSPLASH_OFFSET(Class_0226F380, field_0xEC, 0xEC);
PAINTSPLASH_OFFSET(Class_0226F380, field_0xF8, 0xF8);
