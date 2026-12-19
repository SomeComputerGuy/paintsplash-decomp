#pragma once
#include "paintsplash.h"

struct Class_02188694 {
    u8 _pad0x0[0x74];
    be<u32> field_0x74;
    u8 _pad0x78[0xF0];
    be<u32> field_0x168;
};

PAINTSPLASH_OFFSET(Class_02188694, field_0x74, 0x74);
PAINTSPLASH_OFFSET(Class_02188694, field_0x168, 0x168);
