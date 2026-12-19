#pragma once
#include "paintsplash.h"

struct Class_021E8C58 {
    u8 _pad0x0[0x50];
    be<u32> field_0x50;
    u8 _pad0x54[0x14];
    be<u32> field_0x68;
};

PAINTSPLASH_OFFSET(Class_021E8C58, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_021E8C58, field_0x68, 0x68);
