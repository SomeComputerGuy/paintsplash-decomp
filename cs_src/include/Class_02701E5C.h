#pragma once
#include "paintsplash.h"

struct Class_02701E5C {
    u8 _pad0x0[0x15F];
    be<u8> field_0x15F;
    u8 _pad0x160[0xB8];
    be<u32> field_0x218;
};

PAINTSPLASH_OFFSET(Class_02701E5C, field_0x15F, 0x15F);
PAINTSPLASH_OFFSET(Class_02701E5C, field_0x218, 0x218);
