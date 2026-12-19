#pragma once
#include "paintsplash.h"

struct Class_022B2838 {
    u8 _pad0x0[0x38];
    be<u32> field_0x38;
    be<u32> field_0x3C;
    u8 _pad0x40[0x24];
    be<u32> field_0x64;
};

PAINTSPLASH_OFFSET(Class_022B2838, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_022B2838, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_022B2838, field_0x64, 0x64);
