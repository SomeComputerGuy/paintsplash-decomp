#pragma once
#include "paintsplash.h"

struct Class_026DF4D4 {
    u8 _pad0x0[0x8];
    be<f32> field_0x8;
    u8 _pad0xC[0x35C];
    be<u32> mCount0x368;
    u8 _pad0x36C[0x1C];
    be<f32> mFactor0x388;
};

PAINTSPLASH_OFFSET(Class_026DF4D4, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_026DF4D4, mCount0x368, 0x368);
PAINTSPLASH_OFFSET(Class_026DF4D4, mFactor0x388, 0x388);
