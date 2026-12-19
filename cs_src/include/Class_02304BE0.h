#pragma once
#include "paintsplash.h"

struct Class_02304BE0 {
    u8 _pad0x0[0x110];
    be<u32> field_0x110;
    u8 _pad0x114[0x140];
    be<u32> field_0x254;
};

PAINTSPLASH_OFFSET(Class_02304BE0, field_0x110, 0x110);
PAINTSPLASH_OFFSET(Class_02304BE0, field_0x254, 0x254);
