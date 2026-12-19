#pragma once
#include "paintsplash.h"

struct Class_02267E18 {
    u8 _pad0x0[0x538];
    be<u32> field_0x538;
    u8 _pad0x53C[0x408];
    be<u32> field_0x944;
};

PAINTSPLASH_OFFSET(Class_02267E18, field_0x538, 0x538);
PAINTSPLASH_OFFSET(Class_02267E18, field_0x944, 0x944);
