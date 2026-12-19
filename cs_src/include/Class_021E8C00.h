#pragma once
#include "paintsplash.h"

struct Class_021E8C00 {
    u8 _pad0x0[0x50];
    be<u32> field_0x50;
    u8 _pad0x54[0xC];
    be<u32> field_0x60;
};

PAINTSPLASH_OFFSET(Class_021E8C00, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_021E8C00, field_0x60, 0x60);
