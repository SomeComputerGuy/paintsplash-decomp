#pragma once
#include "paintsplash.h"

struct Class_02411248 {
    u8 _pad0x0[0x2E0];
    be<u8> field_0x2E0;
    u8 _pad0x2E1[0x7];
    be<f32> field_0x2E8;
};

PAINTSPLASH_OFFSET(Class_02411248, field_0x2E0, 0x2E0);
PAINTSPLASH_OFFSET(Class_02411248, field_0x2E8, 0x2E8);
