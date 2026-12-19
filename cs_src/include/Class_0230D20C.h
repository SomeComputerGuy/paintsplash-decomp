#pragma once
#include "paintsplash.h"

struct Class_0230D20C {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    u8 _pad0x14[0xC];
    be<u32> field_0x20;
};

PAINTSPLASH_OFFSET(Class_0230D20C, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_0230D20C, field_0x20, 0x20);
