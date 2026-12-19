#pragma once
#include "paintsplash.h"

struct Class_02395AB8 {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    be<u32> mLimit0x14;
};

PAINTSPLASH_OFFSET(Class_02395AB8, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02395AB8, mLimit0x14, 0x14);
