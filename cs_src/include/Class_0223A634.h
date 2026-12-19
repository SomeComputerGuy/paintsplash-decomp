#pragma once
#include "paintsplash.h"

struct Class_0223A634 {
    u8 _pad0x0[0x34];
    be<u32> field_0x34;
    be<u32> field_0x38;
    u8 _pad0x3C[0x10];
    be<u32> field_0x4C;
};

PAINTSPLASH_OFFSET(Class_0223A634, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_0223A634, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_0223A634, field_0x4C, 0x4C);
