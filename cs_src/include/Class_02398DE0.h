#pragma once
#include "paintsplash.h"

struct Class_02398DE0 {
    u8 _pad0x0[0x154];
    be<u32> field_0x154;
    u8 _pad0x158[0x1B];
    be<u8> field_0x173;
};

PAINTSPLASH_OFFSET(Class_02398DE0, field_0x154, 0x154);
PAINTSPLASH_OFFSET(Class_02398DE0, field_0x173, 0x173);
