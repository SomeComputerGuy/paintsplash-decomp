#pragma once
#include "paintsplash.h"

struct Class_02260FBC {
    u8 _pad0x0[0x540];
    be<u32> field_0x540;
    be<u32> field_0x544;
};

PAINTSPLASH_OFFSET(Class_02260FBC, field_0x540, 0x540);
PAINTSPLASH_OFFSET(Class_02260FBC, field_0x544, 0x544);
