#pragma once
#include "paintsplash.h"

struct Class_02327FCC {
    u8 _pad0x0[0xA58];
    be<f32> field_0xA58;
    u8 _pad0xA5C[0x19C];
    be<f32> field_0xBF8;
};

PAINTSPLASH_OFFSET(Class_02327FCC, field_0xA58, 0xA58);
PAINTSPLASH_OFFSET(Class_02327FCC, field_0xBF8, 0xBF8);
