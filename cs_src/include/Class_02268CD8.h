#pragma once
#include "paintsplash.h"

struct Class_02268CD8 {
    u8 _pad0x0[0x248];
    be<u32> field_0x248;
    be<u32> field_0x24C;
    u8 _pad0x250[0x404];
    be<u32> field_0x654;
};

PAINTSPLASH_OFFSET(Class_02268CD8, field_0x248, 0x248);
PAINTSPLASH_OFFSET(Class_02268CD8, field_0x24C, 0x24C);
PAINTSPLASH_OFFSET(Class_02268CD8, field_0x654, 0x654);
