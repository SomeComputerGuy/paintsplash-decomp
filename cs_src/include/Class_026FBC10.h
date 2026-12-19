#pragma once
#include "paintsplash.h"

struct Class_026FBC10 {
    u8 _pad0x0[0x2A4];
    be<f32> field_0x2A4;
    be<f32> field_0x2A8;
    be<u32> field_0x2AC;
    be<u32> field_0x2B0;
    u8 _pad0x2B4[0x70];
    be<u16> field_0x324;
};

PAINTSPLASH_OFFSET(Class_026FBC10, field_0x2A4, 0x2A4);
PAINTSPLASH_OFFSET(Class_026FBC10, field_0x2A8, 0x2A8);
PAINTSPLASH_OFFSET(Class_026FBC10, field_0x2AC, 0x2AC);
PAINTSPLASH_OFFSET(Class_026FBC10, field_0x2B0, 0x2B0);
PAINTSPLASH_OFFSET(Class_026FBC10, field_0x324, 0x324);
