#pragma once
#include "paintsplash.h"

struct Class_021887E4 {
    u8 _pad0x0[0x8D0];
    be<u8> field_0x8D0;
    u8 _pad0x8D1[0x1663];
    be<u32> field_0x1F34;
};

PAINTSPLASH_OFFSET(Class_021887E4, field_0x8D0, 0x8D0);
PAINTSPLASH_OFFSET(Class_021887E4, field_0x1F34, 0x1F34);
