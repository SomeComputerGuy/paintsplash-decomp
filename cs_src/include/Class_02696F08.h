#pragma once
#include "paintsplash.h"

struct Class_02696F08 {
    u8 _pad0x0[0x14];
    be<u32> field_0x14;
    be<u32> field_0x18;
    be<u32> field_0x1C;
    u8 _pad0x20[0x64];
    be<u32> field_0x84;
    be<u32> field_0x88;
};

PAINTSPLASH_OFFSET(Class_02696F08, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02696F08, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02696F08, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_02696F08, field_0x84, 0x84);
PAINTSPLASH_OFFSET(Class_02696F08, field_0x88, 0x88);
