#pragma once
#include "paintsplash.h"

struct Class_0232A7C8 {
    u8 _pad0x0[0x9E0];
    be<f32> field_0x9E0;
    be<f32> field_0x9E4;
    u8 _pad0x9E8[0xF8];
    be<f32> field_0xAE0;
    u8 _pad0xAE4[0x194];
    be<u32> field_0xC78;
};

PAINTSPLASH_OFFSET(Class_0232A7C8, field_0x9E0, 0x9E0);
PAINTSPLASH_OFFSET(Class_0232A7C8, field_0x9E4, 0x9E4);
PAINTSPLASH_OFFSET(Class_0232A7C8, field_0xAE0, 0xAE0);
PAINTSPLASH_OFFSET(Class_0232A7C8, field_0xC78, 0xC78);
