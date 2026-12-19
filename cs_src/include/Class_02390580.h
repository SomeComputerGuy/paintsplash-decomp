#pragma once
#include "paintsplash.h"

struct Class_02390580 {
    u8 _pad0x0[0x28];
    be<u32> field_0x28;
    be<u32> field_0x2C;
    be<u32> field_0x30;
    be<u32> field_0x34;
    u8 _pad0x38[0x10];
    be<u32> field_0x48;
};

PAINTSPLASH_OFFSET(Class_02390580, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_02390580, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_02390580, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_02390580, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_02390580, field_0x48, 0x48);
