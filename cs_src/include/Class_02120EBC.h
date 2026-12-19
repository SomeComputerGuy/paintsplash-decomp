#pragma once
#include "paintsplash.h"

struct Class_02120EBC {
    u8 _pad0x0[0x9];
    be<u8> field_0x9;
    u8 _pad0xA[0xA];
    be<u32> field_0x14;
    u8 _pad0x18[0xC];
    be<f32> field_0x24;
};

PAINTSPLASH_OFFSET(Class_02120EBC, field_0x9, 0x9);
PAINTSPLASH_OFFSET(Class_02120EBC, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02120EBC, field_0x24, 0x24);
