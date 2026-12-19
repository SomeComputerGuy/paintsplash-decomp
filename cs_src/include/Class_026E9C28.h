#pragma once
#include "paintsplash.h"

struct Class_026E9C28 {
    u8 _pad0x0[0x380];
    be<u16> mFlags0x380;
    u8 _pad0x382[0x22];
    be<u32> field_0x3A4;
};

PAINTSPLASH_OFFSET(Class_026E9C28, mFlags0x380, 0x380);
PAINTSPLASH_OFFSET(Class_026E9C28, field_0x3A4, 0x3A4);
