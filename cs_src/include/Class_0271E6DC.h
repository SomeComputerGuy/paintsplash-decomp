#pragma once
#include "paintsplash.h"

struct Class_0271E6DC {
    u8 _pad0x0[0x38];
    be<u16> field_0x38;
    u8 _pad0x3A[0x2];
    be<u32> field_0x3C;
    be<u16> field_0x40;
};

PAINTSPLASH_OFFSET(Class_0271E6DC, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_0271E6DC, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_0271E6DC, field_0x40, 0x40);
