#pragma once
#include "paintsplash.h"

struct Class_026E992C {
    u8 _pad0x0[0x380];
    be<u16> mFlags0x380;
    u8 _pad0x382[0x6];
    be<f32> field_0x388;
};

PAINTSPLASH_OFFSET(Class_026E992C, mFlags0x380, 0x380);
PAINTSPLASH_OFFSET(Class_026E992C, field_0x388, 0x388);
