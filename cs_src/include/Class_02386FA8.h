#pragma once
#include "paintsplash.h"

struct Class_02386FA8 {
    u8 _pad0x0[0x54];
    be<u32> field_0x54;
    u8 _pad0x58[0x90];
    be<u32> field_0xE8;
    u8 _pad0xEC[0x4];
    be<u32> field_0xF0;
};

PAINTSPLASH_OFFSET(Class_02386FA8, field_0x54, 0x54);
PAINTSPLASH_OFFSET(Class_02386FA8, field_0xE8, 0xE8);
PAINTSPLASH_OFFSET(Class_02386FA8, field_0xF0, 0xF0);
