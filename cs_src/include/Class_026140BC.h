#pragma once
#include "paintsplash.h"

struct Class_026140BC {
    u8 _pad0x0[0x54];
    be<u32> field_0x54;
    u8 _pad0x58[0xF8];
    be<u32> field_0x150;
};

PAINTSPLASH_OFFSET(Class_026140BC, field_0x54, 0x54);
PAINTSPLASH_OFFSET(Class_026140BC, field_0x150, 0x150);
