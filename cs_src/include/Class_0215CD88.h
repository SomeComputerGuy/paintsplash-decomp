#pragma once
#include "paintsplash.h"

struct Class_0215CD88 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x2];
    be<u32> field_0x4;
    u8 _pad0x8[0x268];
    be<u32> field_0x270;
};

PAINTSPLASH_OFFSET(Class_0215CD88, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0215CD88, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0215CD88, field_0x270, 0x270);
