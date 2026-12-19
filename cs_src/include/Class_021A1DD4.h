#pragma once
#include "paintsplash.h"

struct Class_021A1DD4 {
    u8 _pad0x0[0xA8];
    be<u32> field_0xA8;
    u8 _pad0xAC[0x8];
    be<u32> field_0xB4;
};

PAINTSPLASH_OFFSET(Class_021A1DD4, field_0xA8, 0xA8);
PAINTSPLASH_OFFSET(Class_021A1DD4, field_0xB4, 0xB4);
