#pragma once
#include "paintsplash.h"

struct Class_022B6050 {
    u8 _pad0x0[0x78];
    be<u32> field_0x78;
    u8 _pad0x7C[0x110];
    be<u32> mExternalBase0x18C;
};

PAINTSPLASH_OFFSET(Class_022B6050, field_0x78, 0x78);
PAINTSPLASH_OFFSET(Class_022B6050, mExternalBase0x18C, 0x18C);
