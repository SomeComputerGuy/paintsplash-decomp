#pragma once
#include "paintsplash.h"

struct Class_02247384 {
    u8 _pad0x0[0x100];
    be<u32> field_0x100;
    be<u32> field_0x104;
};

PAINTSPLASH_OFFSET(Class_02247384, field_0x100, 0x100);
PAINTSPLASH_OFFSET(Class_02247384, field_0x104, 0x104);
