#pragma once
#include "paintsplash.h"

struct Class_0212C26C {
    u8 _pad0x0[0x108];
    be<f32> field_0x108;
    u8 _pad0x10C[0x3C];
    be<u32> field_0x148;
    u8 _pad0x14C[0x1DD];
    be<u8> field_0x329;
};

PAINTSPLASH_OFFSET(Class_0212C26C, field_0x108, 0x108);
PAINTSPLASH_OFFSET(Class_0212C26C, field_0x148, 0x148);
PAINTSPLASH_OFFSET(Class_0212C26C, field_0x329, 0x329);
