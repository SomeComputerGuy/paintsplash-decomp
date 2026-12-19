#pragma once
#include "paintsplash.h"

struct Class_026A49E8 {
    u8 _pad0x0[0x5];
    be<u8> field_0x5;
    u8 _pad0x6[0x12];
    be<u32> field_0x18;
};

PAINTSPLASH_OFFSET(Class_026A49E8, field_0x5, 0x5);
PAINTSPLASH_OFFSET(Class_026A49E8, field_0x18, 0x18);
