#pragma once
#include "paintsplash.h"

struct Class_026E9998 {
    u8 _pad0x0[0x380];
    be<u16> mFlags0x380;
    u8 _pad0x382[0x12];
    be<u32> field_0x394;
};

PAINTSPLASH_OFFSET(Class_026E9998, mFlags0x380, 0x380);
PAINTSPLASH_OFFSET(Class_026E9998, field_0x394, 0x394);
