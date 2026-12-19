#pragma once
#include "paintsplash.h"

struct Class_02731F34 {
    u8 _pad0x0[0x38];
    be<u16> field_0x38;
    u8 _pad0x3A[0x2];
    be<u32> field_0x3C;
};

PAINTSPLASH_OFFSET(Class_02731F34, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_02731F34, field_0x3C, 0x3C);
