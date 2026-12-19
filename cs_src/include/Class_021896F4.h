#pragma once
#include "paintsplash.h"

struct Class_021896F4 {
    u8 _pad0x0[0x1C];
    be<u32> field_0x1C;
    u8 _pad0x20[0x1F14];
    be<u32> field_0x1F34;
};

PAINTSPLASH_OFFSET(Class_021896F4, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_021896F4, field_0x1F34, 0x1F34);
