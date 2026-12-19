#pragma once
#include "paintsplash.h"

struct Class_026BA0E4 {
    u8 _pad0x0[0x2C];
    be<u32> field_0x2C;
    be<u32> field_0x30;
    u8 _pad0x34[0x240];
    be<u8> field_0x274;
};

PAINTSPLASH_OFFSET(Class_026BA0E4, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_026BA0E4, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_026BA0E4, field_0x274, 0x274);
