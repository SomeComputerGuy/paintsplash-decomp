#pragma once
#include "paintsplash.h"

struct Class_021DF6B0 {
    u8 _pad0x0[0x5A88];
    be<u32> field_0x5A88;
    u8 _pad0x5A8C[0x4];
    be<u32> field_0x5A90;
};

PAINTSPLASH_OFFSET(Class_021DF6B0, field_0x5A88, 0x5A88);
PAINTSPLASH_OFFSET(Class_021DF6B0, field_0x5A90, 0x5A90);
