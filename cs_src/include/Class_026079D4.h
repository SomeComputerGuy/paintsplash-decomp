#pragma once
#include "paintsplash.h"

struct Class_026079D4 {
    u8 _pad0x0[0x10];
    be<u8> field_0x10;
    u8 _pad0x11[0xFF];
    be<u8> field_0x110;
    u8 _pad0x111[0x3];
    be<u32> field_0x114;
    be<f32> field_0x118;
};

PAINTSPLASH_OFFSET(Class_026079D4, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_026079D4, field_0x110, 0x110);
PAINTSPLASH_OFFSET(Class_026079D4, field_0x114, 0x114);
PAINTSPLASH_OFFSET(Class_026079D4, field_0x118, 0x118);
