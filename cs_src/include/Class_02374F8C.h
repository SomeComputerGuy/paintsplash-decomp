#pragma once
#include "paintsplash.h"

struct Class_02374F8C {
    u8 _pad0x0[0x174];
    be<u32> field_0x174;
    u8 _pad0x178[0x30];
    be<u32> field_0x1A8;
};

PAINTSPLASH_OFFSET(Class_02374F8C, field_0x174, 0x174);
PAINTSPLASH_OFFSET(Class_02374F8C, field_0x1A8, 0x1A8);
