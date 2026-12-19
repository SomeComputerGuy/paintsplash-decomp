#pragma once
#include "paintsplash.h"

struct Class_021E8564 {
    u8 _pad0x0[0x28];
    be<u32> field_0x28;
    be<u32> field_0x2C;
    u8 _pad0x30[0x30];
    be<u32> field_0x60;
};

PAINTSPLASH_OFFSET(Class_021E8564, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_021E8564, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_021E8564, field_0x60, 0x60);
