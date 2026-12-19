#pragma once
#include "paintsplash.h"

struct Class_025D437C {
    u8 _pad0x0[0xF0];
    be<u32> field_0xF0;
    u8 _pad0xF4[0x10];
    be<u32> field_0x104;
};

PAINTSPLASH_OFFSET(Class_025D437C, field_0xF0, 0xF0);
PAINTSPLASH_OFFSET(Class_025D437C, field_0x104, 0x104);
