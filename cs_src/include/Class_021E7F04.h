#pragma once
#include "paintsplash.h"

struct Class_021E7F04 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x10];
    be<u32> field_0x18;
};

PAINTSPLASH_OFFSET(Class_021E7F04, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_021E7F04, field_0x18, 0x18);
