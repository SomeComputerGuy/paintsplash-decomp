#pragma once
#include "paintsplash.h"

struct Class_02301C44 {
    u8 _pad0x0[0x28];
    be<u32> field_0x28;
    be<f32> field_0x2C;
    u8 _pad0x30[0x50];
    be<u32> field_0x80;
};

PAINTSPLASH_OFFSET(Class_02301C44, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_02301C44, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_02301C44, field_0x80, 0x80);
