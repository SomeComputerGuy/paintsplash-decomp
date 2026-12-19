#pragma once
#include "paintsplash.h"

struct Class_026A5F00 {
    u8 _pad0x0[0x24];
    be<u16> field_0x24;
    u8 _pad0x26[0x6];
    be<u32> field_0x2C;
};

PAINTSPLASH_OFFSET(Class_026A5F00, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_026A5F00, field_0x2C, 0x2C);
