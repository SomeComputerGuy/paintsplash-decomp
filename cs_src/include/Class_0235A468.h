#pragma once
#include "paintsplash.h"

struct Class_0235A468 {
    u8 _pad0x0[0x5C];
    be<u32> field_0x5C;
    u8 _pad0x60[0x8C];
    be<u32> field_0xEC;
    u8 _pad0xF0[0xC];
    be<u32> field_0xFC;
};

PAINTSPLASH_OFFSET(Class_0235A468, field_0x5C, 0x5C);
PAINTSPLASH_OFFSET(Class_0235A468, field_0xEC, 0xEC);
PAINTSPLASH_OFFSET(Class_0235A468, field_0xFC, 0xFC);
