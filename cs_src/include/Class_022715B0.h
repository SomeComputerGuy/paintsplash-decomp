#pragma once
#include "paintsplash.h"

struct Class_022715B0 {
    u8 _pad0x0[0xF0];
    be<u32> field_0xF0;
    u8 _pad0xF4[0x90];
    be<u8> field_0x184;
};

PAINTSPLASH_OFFSET(Class_022715B0, field_0xF0, 0xF0);
PAINTSPLASH_OFFSET(Class_022715B0, field_0x184, 0x184);
