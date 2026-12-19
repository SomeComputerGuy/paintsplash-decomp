#pragma once
#include "paintsplash.h"

struct Class_02115500 {
    u8 _pad0x0[0x8];
    be<u32> mMode;
};

PAINTSPLASH_OFFSET(Class_02115500, mMode, 0x8);
