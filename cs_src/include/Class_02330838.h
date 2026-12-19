#pragma once
#include "paintsplash.h"

struct Class_02330838 {
    u8 _pad0x0[0x974];
    be<u32> field_0x974;
    u8 _pad0x978[0x68];
    be<f32> field_0x9E0;
    be<f32> field_0x9E4;
    u8 _pad0x9E8[0xFC];
    be<f32> field_0xAE4;
    u8 _pad0xAE8[0x84];
    be<f32> field_0xB6C;
};

PAINTSPLASH_OFFSET(Class_02330838, field_0x974, 0x974);
PAINTSPLASH_OFFSET(Class_02330838, field_0x9E0, 0x9E0);
PAINTSPLASH_OFFSET(Class_02330838, field_0x9E4, 0x9E4);
PAINTSPLASH_OFFSET(Class_02330838, field_0xAE4, 0xAE4);
PAINTSPLASH_OFFSET(Class_02330838, field_0xB6C, 0xB6C);
