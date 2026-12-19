#pragma once
#include "paintsplash.h"

struct Class_021E8C2C {
    u8 _pad0x0[0x50];
    be<u32> field_0x50;
    u8 _pad0x54[0x10];
    be<u32> field_0x64;
};

PAINTSPLASH_OFFSET(Class_021E8C2C, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_021E8C2C, field_0x64, 0x64);
