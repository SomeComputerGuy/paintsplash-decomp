#pragma once
#include "paintsplash.h"

struct Class_026F2178 {
    u8 _pad0x0[0x100];
    be<u32> field_0x100;
    be<u32> field_0x104;
};

PAINTSPLASH_OFFSET(Class_026F2178, field_0x100, 0x100);
PAINTSPLASH_OFFSET(Class_026F2178, field_0x104, 0x104);
