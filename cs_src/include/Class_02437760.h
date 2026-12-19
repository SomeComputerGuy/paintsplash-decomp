#pragma once
#include "paintsplash.h"

struct Class_02437760 {
    u8 _pad0x0[0x70];
    be<u32> field_0x70;
    u8 _pad0x74[0x34];
    be<u32> field_0xA8;
};

PAINTSPLASH_OFFSET(Class_02437760, field_0x70, 0x70);
PAINTSPLASH_OFFSET(Class_02437760, field_0xA8, 0xA8);
