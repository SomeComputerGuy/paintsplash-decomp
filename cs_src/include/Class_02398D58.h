#pragma once
#include "paintsplash.h"

struct Class_02398D58 {
    u8 _pad0x0[0x164];
    be<f32> field_0x164;
    be<f32> field_0x168;
    u8 _pad0x16C[0x4];
    be<u8> field_0x170;
};

PAINTSPLASH_OFFSET(Class_02398D58, field_0x164, 0x164);
PAINTSPLASH_OFFSET(Class_02398D58, field_0x168, 0x168);
PAINTSPLASH_OFFSET(Class_02398D58, field_0x170, 0x170);
