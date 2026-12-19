#pragma once
#include "paintsplash.h"

struct Class_020A5A08 {
    be<u32> field_0x0;
    u8 _pad0x4[0x8];
    be<u32> field_0xC;
    u8 _pad0x10[0x58];
    be<u32> field_0x68;
};

PAINTSPLASH_OFFSET(Class_020A5A08, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_020A5A08, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_020A5A08, field_0x68, 0x68);
