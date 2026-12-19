#pragma once
#include "paintsplash.h"

struct Class_02321A20 {
    u8 _pad0x0[0xCD5];
    be<u8> field_0xCD5;
    u8 _pad0xCD6[0x1];
    be<u8> field_0xCD7;
};

PAINTSPLASH_OFFSET(Class_02321A20, field_0xCD5, 0xCD5);
PAINTSPLASH_OFFSET(Class_02321A20, field_0xCD7, 0xCD7);
