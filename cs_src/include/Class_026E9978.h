#pragma once
#include "paintsplash.h"

struct Class_026E9978 {
    u8 _pad0x0[0x380];
    be<u16> mFlags0x380;
    u8 _pad0x382[0xE];
    be<u32> field_0x390;
};

PAINTSPLASH_OFFSET(Class_026E9978, mFlags0x380, 0x380);
PAINTSPLASH_OFFSET(Class_026E9978, field_0x390, 0x390);
