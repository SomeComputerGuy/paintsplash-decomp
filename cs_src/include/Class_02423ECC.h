#pragma once
#include "paintsplash.h"

struct Class_02423ECC {
    u8 _pad0x0[0x8];
    be<f32> field_0x8;
    be<f32> field_0xC;
    u8 _pad0x10[0x4];
    be<f32> field_0x14;
};

PAINTSPLASH_OFFSET(Class_02423ECC, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02423ECC, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02423ECC, field_0x14, 0x14);
