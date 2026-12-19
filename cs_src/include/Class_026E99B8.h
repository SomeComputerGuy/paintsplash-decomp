#pragma once
#include "paintsplash.h"

struct Class_026E99B8 {
    u8 _pad0x0[0x380];
    be<u16> mFlags0x380;
    u8 _pad0x382[0x16];
    be<f32> field_0x398;
};

PAINTSPLASH_OFFSET(Class_026E99B8, mFlags0x380, 0x380);
PAINTSPLASH_OFFSET(Class_026E99B8, field_0x398, 0x398);
