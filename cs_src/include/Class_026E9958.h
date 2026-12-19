#pragma once
#include "paintsplash.h"

struct Class_026E9958 {
    u8 _pad0x0[0x380];
    be<u16> field_0x380;
    u8 _pad0x382[0xA];
    be<f32> field_0x38C;
};

PAINTSPLASH_OFFSET(Class_026E9958, field_0x380, 0x380);
PAINTSPLASH_OFFSET(Class_026E9958, field_0x38C, 0x38C);
