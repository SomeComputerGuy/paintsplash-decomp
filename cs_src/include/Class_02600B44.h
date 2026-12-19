#pragma once
#include "paintsplash.h"

struct Class_02600B44 {
    u8 _pad0x0[0x1C];
    be<u32> field_0x1C;
    u8 _pad0x20[0x4];
    be<u32> field_0x24;
};

PAINTSPLASH_OFFSET(Class_02600B44, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_02600B44, field_0x24, 0x24);
