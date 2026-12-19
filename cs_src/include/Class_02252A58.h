#pragma once
#include "paintsplash.h"

struct Class_02252A58 {
    u8 _pad0x0[0x14];
    be<f32> field_0x14;
    u8 _pad0x18[0x4];
    be<f32> field_0x1C;
};

PAINTSPLASH_OFFSET(Class_02252A58, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02252A58, field_0x1C, 0x1C);
