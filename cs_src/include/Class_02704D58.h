#pragma once
#include "paintsplash.h"

struct Class_02704D58 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x21A];
    be<u32> field_0x21C;
};

PAINTSPLASH_OFFSET(Class_02704D58, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_02704D58, field_0x21C, 0x21C);
