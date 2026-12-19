#pragma once
#include "paintsplash.h"

struct Class_026FF7BC {
    u8 _pad0x0[0x4A0];
    be<u32> mCount0x4A0;
    u8 _pad0x4A4[0x4CDC];
    be<f32> field_0x5180;
};

PAINTSPLASH_OFFSET(Class_026FF7BC, mCount0x4A0, 0x4A0);
PAINTSPLASH_OFFSET(Class_026FF7BC, field_0x5180, 0x5180);
