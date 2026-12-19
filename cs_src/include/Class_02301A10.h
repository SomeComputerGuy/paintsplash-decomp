#pragma once
#include "paintsplash.h"

struct Class_02301A10 {
    u8 _pad0x0[0x44];
    be<u32> field_0x44;
    be<u32> field_0x48;
    be<u32> field_0x4C;
};

PAINTSPLASH_OFFSET(Class_02301A10, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02301A10, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_02301A10, field_0x4C, 0x4C);
