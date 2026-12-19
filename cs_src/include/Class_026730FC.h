#pragma once
#include "paintsplash.h"

struct Class_026730FC {
    u8 _pad0x0[0x4];
    be<u8> field_0x4;
    be<u8> field_0x5;
    u8 _pad0x6[0x2];
    be<u32> field_0x8;
};

PAINTSPLASH_OFFSET(Class_026730FC, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_026730FC, field_0x5, 0x5);
PAINTSPLASH_OFFSET(Class_026730FC, field_0x8, 0x8);
