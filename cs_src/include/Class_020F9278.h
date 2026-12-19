#pragma once
#include "paintsplash.h"

struct Class_020F9278 {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    u8 _pad0x14[0xB0];
    be<u32> field_0xC4;
    be<u32> field_0xC8;
};

PAINTSPLASH_OFFSET(Class_020F9278, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_020F9278, field_0xC4, 0xC4);
PAINTSPLASH_OFFSET(Class_020F9278, field_0xC8, 0xC8);
