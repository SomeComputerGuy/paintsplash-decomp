#pragma once
#include "paintsplash.h"

struct Class_026FF778 {
    u8 _pad0x0[0x4A0];
    be<u32> field_0x4A0;
    u8 _pad0x4A4[0x4CD8];
    be<f32> field_0x517C;
};

PAINTSPLASH_OFFSET(Class_026FF778, field_0x4A0, 0x4A0);
PAINTSPLASH_OFFSET(Class_026FF778, field_0x517C, 0x517C);
