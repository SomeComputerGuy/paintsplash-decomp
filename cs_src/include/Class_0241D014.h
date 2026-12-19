#pragma once
#include "paintsplash.h"

struct Class_0241D014 {
    u8 _pad0x0[0x14];
    be<u32> field_0x14;
    u8 _pad0x18[0x260];
    be<u32> field_0x278;
    be<u32> field_0x27C;
};

PAINTSPLASH_OFFSET(Class_0241D014, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_0241D014, field_0x278, 0x278);
PAINTSPLASH_OFFSET(Class_0241D014, field_0x27C, 0x27C);
