#pragma once
#include "paintsplash.h"

struct Class_02124654 {
    u8 _pad0x0[0x14];
    be<u32> field_0x14;
    u8 _pad0x18[0x28];
    be<u8> field_0x40;
    be<u8> field_0x41;
};

PAINTSPLASH_OFFSET(Class_02124654, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02124654, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_02124654, field_0x41, 0x41);
