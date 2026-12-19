#pragma once
#include "paintsplash.h"

struct Class_0273F7C8 {
    u8 _pad0x0[0x1C];
    be<u32> field_0x1C;
    u8 _pad0x20[0x4];
    be<u32> limit;
};

PAINTSPLASH_OFFSET(Class_0273F7C8, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_0273F7C8, limit, 0x24);
