#pragma once
#include "paintsplash.h"

struct Class_025E8D84 {
    u8 _pad0x0[0xF8];
    be<u32> field_0xF8;
    be<u32> field_0xFC;
    be<u8> field_0x100;
};

PAINTSPLASH_OFFSET(Class_025E8D84, field_0xF8, 0xF8);
PAINTSPLASH_OFFSET(Class_025E8D84, field_0xFC, 0xFC);
PAINTSPLASH_OFFSET(Class_025E8D84, field_0x100, 0x100);
