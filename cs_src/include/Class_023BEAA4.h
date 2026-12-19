#pragma once
#include "paintsplash.h"

struct Class_023BEAA4 {
    u8 _pad0x0[0x24];
    be<u32> field_0x24;
    u8 _pad0x28[0x18];
    be<u32> field_0x40;
};

PAINTSPLASH_OFFSET(Class_023BEAA4, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_023BEAA4, field_0x40, 0x40);
