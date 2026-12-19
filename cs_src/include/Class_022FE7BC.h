#pragma once
#include "paintsplash.h"

struct Class_022FE7BC {
    u8 _pad0x0[0x28];
    be<u32> field_0x28;
    u8 _pad0x2C[0x5C];
    be<u32> field_0x88;
    u8 _pad0x8C[0x88B8];
    be<u32> field_0x8944;
};

PAINTSPLASH_OFFSET(Class_022FE7BC, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_022FE7BC, field_0x88, 0x88);
PAINTSPLASH_OFFSET(Class_022FE7BC, field_0x8944, 0x8944);
