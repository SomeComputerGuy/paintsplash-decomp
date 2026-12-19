#pragma once
#include "paintsplash.h"

struct Class_025EC47C {
    u8 _pad0x0[0x190C];
    be<u32> field_0x190C;
    u8 _pad0x1910[0xE0];
    be<u8> field_0x19F0;
};

PAINTSPLASH_OFFSET(Class_025EC47C, field_0x190C, 0x190C);
PAINTSPLASH_OFFSET(Class_025EC47C, field_0x19F0, 0x19F0);
