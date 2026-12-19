#pragma once
#include "paintsplash.h"

struct Class_02262DF8 {
    u8 _pad0x0[0x8A4];
    be<u32> field_0x8A4;
    u8 _pad0x8A8[0xCC];
    be<u32> field_0x974;
};

PAINTSPLASH_OFFSET(Class_02262DF8, field_0x8A4, 0x8A4);
PAINTSPLASH_OFFSET(Class_02262DF8, field_0x974, 0x974);
