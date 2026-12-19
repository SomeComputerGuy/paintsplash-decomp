#pragma once
#include "paintsplash.h"

struct Class_022C55E4 {
    u8 _pad0x0[0x8A8];
    be<u8> field_0x8A8;
    u8 _pad0x8A9[0xFF];
    be<u32> field_0x9A8;
};

PAINTSPLASH_OFFSET(Class_022C55E4, field_0x8A8, 0x8A8);
PAINTSPLASH_OFFSET(Class_022C55E4, field_0x9A8, 0x9A8);
