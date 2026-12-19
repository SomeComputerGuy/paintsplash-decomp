#pragma once
#include "paintsplash.h"

struct Class_02121100 {
    u8 _pad0x0[0x9];
    be<u8> field_0x9;
    u8 _pad0xA[0x16];
    be<u32> field_0x20;
    be<f32> field_0x24;
    be<f32> field_0x28;
};

PAINTSPLASH_OFFSET(Class_02121100, field_0x9, 0x9);
PAINTSPLASH_OFFSET(Class_02121100, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_02121100, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_02121100, field_0x28, 0x28);
