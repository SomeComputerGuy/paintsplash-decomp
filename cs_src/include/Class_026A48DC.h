#pragma once
#include "paintsplash.h"

struct Class_026A48DC {
    u8 _pad0x0[0x10];
    be<u8> field_0x10;
    u8 _pad0x11[0x17];
    be<u32> field_0x28;
};

PAINTSPLASH_OFFSET(Class_026A48DC, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_026A48DC, field_0x28, 0x28);
