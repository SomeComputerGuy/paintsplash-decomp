#pragma once
#include "paintsplash.h"

struct Class_023B9ED0 {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    u8 _pad0x14[0x95];
    be<u8> field_0xA9;
};

PAINTSPLASH_OFFSET(Class_023B9ED0, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_023B9ED0, field_0xA9, 0xA9);
