#pragma once
#include "paintsplash.h"

struct Class_021A61FC {
    u8 _pad0x0[0xA4];
    be<u32> field_0xA4;
    u8 _pad0xA8[0x8];
    be<u32> field_0xB0;
};

PAINTSPLASH_OFFSET(Class_021A61FC, field_0xA4, 0xA4);
PAINTSPLASH_OFFSET(Class_021A61FC, field_0xB0, 0xB0);
