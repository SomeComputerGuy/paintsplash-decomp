#pragma once
#include "paintsplash.h"

struct Class_02701F14 {
    u8 _pad0x0[0x1E2];
    be<u8> field_0x1E2;
    u8 _pad0x1E3[0x9];
    be<f32> field_0x1EC;
};

PAINTSPLASH_OFFSET(Class_02701F14, field_0x1E2, 0x1E2);
PAINTSPLASH_OFFSET(Class_02701F14, field_0x1EC, 0x1EC);
