#pragma once
#include "paintsplash.h"

struct Class_02145FA8 {
    u8 _pad0x0[0x1EC];
    be<u32> field_0x1EC;
    be<u32> field_0x1F0;
};

PAINTSPLASH_OFFSET(Class_02145FA8, field_0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Class_02145FA8, field_0x1F0, 0x1F0);
