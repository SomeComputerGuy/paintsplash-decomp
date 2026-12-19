#pragma once
#include "paintsplash.h"

struct Class_02309348 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    u8 _pad0x10[0x4];
    be<f32> field_0x14;
};

PAINTSPLASH_OFFSET(Class_02309348, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02309348, field_0x14, 0x14);
