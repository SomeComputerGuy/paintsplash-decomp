#pragma once
#include "paintsplash.h"

struct Class_02701DC0 {
    u8 _pad0x0[0x15E];
    be<u8> field_0x15E;
    u8 _pad0x15F[0xB9];
    be<u32> field_0x218;
};

PAINTSPLASH_OFFSET(Class_02701DC0, field_0x15E, 0x15E);
PAINTSPLASH_OFFSET(Class_02701DC0, field_0x218, 0x218);
