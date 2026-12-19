#pragma once
#include "paintsplash.h"

struct Class_026FF6C8 {
    u8 _pad0x0[0x4A0];
    be<u32> mCount0x4A0;
    u8 _pad0x4A4[0x4CA0];
    be<f32> field_0x5144;
};

PAINTSPLASH_OFFSET(Class_026FF6C8, mCount0x4A0, 0x4A0);
PAINTSPLASH_OFFSET(Class_026FF6C8, field_0x5144, 0x5144);
