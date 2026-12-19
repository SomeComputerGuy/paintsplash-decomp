#pragma once
#include "paintsplash.h"

struct Class_0213098C {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    be<f32> field_0x14;
    be<f32> field_0x18;
    u8 _pad0x1C[0x8];
    be<f32> field_0x24;
    be<f32> field_0x28;
    u8 _pad0x2C[0x8];
    be<u32> field_0x34;
};

PAINTSPLASH_OFFSET(Class_0213098C, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_0213098C, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_0213098C, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_0213098C, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_0213098C, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_0213098C, field_0x34, 0x34);
