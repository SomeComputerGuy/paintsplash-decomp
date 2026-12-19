#pragma once
#include "paintsplash.h"

struct Class_026D03EC {
    u8 _pad0x0[0x1C];
    be<u32> field_0x1C;
    u8 _pad0x20[0x14];
    be<u32> field_0x34;
};

PAINTSPLASH_OFFSET(Class_026D03EC, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_026D03EC, field_0x34, 0x34);
