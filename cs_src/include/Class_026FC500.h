#pragma once
#include "paintsplash.h"

struct Class_026FC500 {
    u8 _pad0x0[0xB3];
    be<u8> field_0xB3;
    u8 _pad0xB4[0x13C];
    be<f32> field_0x1F0;
    be<u32> field_0x1F4;
    be<u32> field_0x1F8;
};

PAINTSPLASH_OFFSET(Class_026FC500, field_0xB3, 0xB3);
PAINTSPLASH_OFFSET(Class_026FC500, field_0x1F0, 0x1F0);
PAINTSPLASH_OFFSET(Class_026FC500, field_0x1F4, 0x1F4);
PAINTSPLASH_OFFSET(Class_026FC500, field_0x1F8, 0x1F8);
