#pragma once
#include "paintsplash.h"

struct Class_021666CC {
    u8 _pad0x0[0x14];
    be<u32> field_0x14;
    u8 _pad0x18[0x30];
    be<u32> field_0x48;
};

PAINTSPLASH_OFFSET(Class_021666CC, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_021666CC, field_0x48, 0x48);
