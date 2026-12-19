#pragma once
#include "paintsplash.h"

struct Class_02401F68 {
    u8 _pad0x0[0x8];
    be<u8> mMode;
};

PAINTSPLASH_OFFSET(Class_02401F68, mMode, 0x8);
