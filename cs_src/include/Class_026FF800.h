#pragma once
#include "paintsplash.h"

struct Class_026FF800 {
    u8 _pad0x0[0x4A0];
    be<u32> field_0x4A0;
    u8 _pad0x4A4[0x4CE0];
    be<f32> field_0x5184;
};

PAINTSPLASH_OFFSET(Class_026FF800, field_0x4A0, 0x4A0);
PAINTSPLASH_OFFSET(Class_026FF800, field_0x5184, 0x5184);
