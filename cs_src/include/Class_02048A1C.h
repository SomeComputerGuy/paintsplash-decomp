#pragma once
#include "paintsplash.h"

struct Class_02048A1C {
    be<u32> field_0x0;
    u8 _pad0x4[0x3C];
    be<u32> mTable0x40;
};

PAINTSPLASH_OFFSET(Class_02048A1C, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_02048A1C, mTable0x40, 0x40);
