#pragma once
#include "paintsplash.h"

struct Class_026C3B64 {
    u8 _pad0x0[0x140];
    be<u32> field_0x140;
    u8 _pad0x144[0xEC];
    be<f32> field_0x230;
    be<f32> field_0x234;
    u8 _pad0x238[0x68];
    be<u32> field_0x2A0;
    be<u32> field_0x2A4;
};

PAINTSPLASH_OFFSET(Class_026C3B64, field_0x140, 0x140);
PAINTSPLASH_OFFSET(Class_026C3B64, field_0x230, 0x230);
PAINTSPLASH_OFFSET(Class_026C3B64, field_0x234, 0x234);
PAINTSPLASH_OFFSET(Class_026C3B64, field_0x2A0, 0x2A0);
PAINTSPLASH_OFFSET(Class_026C3B64, field_0x2A4, 0x2A4);
