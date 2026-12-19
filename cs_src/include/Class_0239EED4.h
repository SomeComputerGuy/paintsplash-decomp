#pragma once
#include "paintsplash.h"

struct Class_0239EED4 {
    u8 _pad0x0[0xE0];
    be<u32> field_0xE0;
    u8 _pad0xE4[0x80];
    be<f32> field_0x164;
};

PAINTSPLASH_OFFSET(Class_0239EED4, field_0xE0, 0xE0);
PAINTSPLASH_OFFSET(Class_0239EED4, field_0x164, 0x164);
