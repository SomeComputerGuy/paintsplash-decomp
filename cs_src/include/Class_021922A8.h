#pragma once
#include "paintsplash.h"

struct Class_021922A8 {
    u8 _pad0x0[0x66C];
    be<u32> field_0x66C;
    be<u32> field_0x670;
    u8 _pad0x674[0x18D4];
    be<u32> field_0x1F48;
};

PAINTSPLASH_OFFSET(Class_021922A8, field_0x66C, 0x66C);
PAINTSPLASH_OFFSET(Class_021922A8, field_0x670, 0x670);
PAINTSPLASH_OFFSET(Class_021922A8, field_0x1F48, 0x1F48);
