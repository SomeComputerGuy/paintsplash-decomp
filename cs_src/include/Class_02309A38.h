#pragma once
#include "paintsplash.h"

struct Class_02309A38 {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    u8 _pad0x14[0x8];
    be<f32> field_0x1C;
    be<f32> field_0x20;
    be<u32> field_0x24;
    be<u32> field_0x28;
};

PAINTSPLASH_OFFSET(Class_02309A38, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02309A38, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_02309A38, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_02309A38, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_02309A38, field_0x28, 0x28);
