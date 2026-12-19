#pragma once
#include "paintsplash.h"

struct Class_02326FB8 {
    u8 _pad0x0[0xB68];
    be<f32> field_0xB68;
    u8 _pad0xB6C[0x10C];
    be<u32> mSeededField0xC78;
};

PAINTSPLASH_OFFSET(Class_02326FB8, field_0xB68, 0xB68);
PAINTSPLASH_OFFSET(Class_02326FB8, mSeededField0xC78, 0xC78);
