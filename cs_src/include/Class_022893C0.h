#pragma once
#include "paintsplash.h"

struct Class_022893C0 {
    u8 _pad0x0[0x18];
    be<f32> field_0x18;
    u8 _pad0x1C[0xC];
    be<f32> field_0x28;
    u8 _pad0x2C[0xC];
    be<f32> field_0x38;
};

PAINTSPLASH_OFFSET(Class_022893C0, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_022893C0, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_022893C0, field_0x38, 0x38);
