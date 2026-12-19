#pragma once
#include "paintsplash.h"

struct Class_022EA300 {
    u8 _pad0x0[0xBA0];
    be<u32> field_0xBA0;
    be<u32> field_0xBA4;
};

PAINTSPLASH_OFFSET(Class_022EA300, field_0xBA0, 0xBA0);
PAINTSPLASH_OFFSET(Class_022EA300, field_0xBA4, 0xBA4);
