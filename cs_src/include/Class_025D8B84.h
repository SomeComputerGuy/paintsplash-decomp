#pragma once
#include "paintsplash.h"

struct Class_025D8B84 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    u8 _pad0x10[0x20];
    be<u32> field_0x30;
};

PAINTSPLASH_OFFSET(Class_025D8B84, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_025D8B84, field_0x30, 0x30);
