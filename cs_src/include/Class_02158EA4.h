#pragma once
#include "paintsplash.h"

struct Class_02158EA4 {
    u8 _pad0x0[0x9];
    be<u8> field_0x9;
    be<u8> field_0xA;
    u8 _pad0xB[0xD];
    be<u32> field_0x18;
};

PAINTSPLASH_OFFSET(Class_02158EA4, field_0x9, 0x9);
PAINTSPLASH_OFFSET(Class_02158EA4, field_0xA, 0xA);
PAINTSPLASH_OFFSET(Class_02158EA4, field_0x18, 0x18);
