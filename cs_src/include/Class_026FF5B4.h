#pragma once
#include "paintsplash.h"

struct Class_026FF5B4 {
    u8 _pad0x0[0x4A0];
    be<u32> mCount0x4A0;
    u8 _pad0x4A4[0x4C98];
    be<f32> field_0x513C;
};

PAINTSPLASH_OFFSET(Class_026FF5B4, mCount0x4A0, 0x4A0);
PAINTSPLASH_OFFSET(Class_026FF5B4, field_0x513C, 0x513C);
