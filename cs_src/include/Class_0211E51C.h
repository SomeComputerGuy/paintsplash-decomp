#pragma once
#include "paintsplash.h"

struct Class_0211E51C {
    u8 _pad0x0[0x14];
    be<u32> field_0x14;
    u8 _pad0x18[0x4];
    be<u32> mCount0x1C;
};

PAINTSPLASH_OFFSET(Class_0211E51C, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_0211E51C, mCount0x1C, 0x1C);
