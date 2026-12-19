#pragma once
#include "paintsplash.h"

struct Class_026DE84C {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0xC];
    be<u32> field_0x14;
    u8 _pad0x18[0x5];
    be<u8> field_0x1D;
    u8 _pad0x1E[0x2];
    be<u32> field_0x20;
};

PAINTSPLASH_OFFSET(Class_026DE84C, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_026DE84C, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_026DE84C, field_0x1D, 0x1D);
PAINTSPLASH_OFFSET(Class_026DE84C, field_0x20, 0x20);
