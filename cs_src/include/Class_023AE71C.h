#pragma once
#include "paintsplash.h"

struct Class_023AE71C {
    u8 _pad0x0[0xE0];
    be<u32> field_0xE0;
    u8 _pad0xE4[0x80];
    be<f32> field_0x164;
    be<f32> field_0x168;
};

PAINTSPLASH_OFFSET(Class_023AE71C, field_0xE0, 0xE0);
PAINTSPLASH_OFFSET(Class_023AE71C, field_0x164, 0x164);
PAINTSPLASH_OFFSET(Class_023AE71C, field_0x168, 0x168);
