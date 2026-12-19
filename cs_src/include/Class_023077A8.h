#pragma once
#include "paintsplash.h"

struct Class_023077A8 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    be<u32> field_0x10;
    u8 _pad0x14[0xC];
    be<f32> field_0x20;
    be<u32> field_0x24;
    be<u32> field_0x28;
};

PAINTSPLASH_OFFSET(Class_023077A8, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_023077A8, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_023077A8, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_023077A8, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_023077A8, field_0x28, 0x28);
