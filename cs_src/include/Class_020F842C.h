#pragma once
#include "paintsplash.h"

struct Class_020F842C {
    u8 _pad0x0[0x9C];
    be<u8> field_0x9C;
    u8 _pad0x9D[0x7];
    be<u32> field_0xA4;
};

PAINTSPLASH_OFFSET(Class_020F842C, field_0x9C, 0x9C);
PAINTSPLASH_OFFSET(Class_020F842C, field_0xA4, 0xA4);
