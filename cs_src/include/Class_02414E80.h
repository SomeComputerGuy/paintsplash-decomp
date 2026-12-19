#pragma once
#include "paintsplash.h"

struct Class_02414E80 {
    be<u32> field_0x0;
    u8 _pad0x4[0x30];
    be<u32> field_0x34;
    u8 _pad0x38[0x4];
    be<u32> field_0x3C;
    be<u32> field_0x40;
};

PAINTSPLASH_OFFSET(Class_02414E80, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_02414E80, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_02414E80, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_02414E80, field_0x40, 0x40);
