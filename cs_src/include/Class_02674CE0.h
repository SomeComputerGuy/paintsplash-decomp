#pragma once
#include "paintsplash.h"

struct Class_02674CE0 {
    u8 _pad0x0[0x1E4];
    be<u32> mTablePointer;
};

PAINTSPLASH_OFFSET(Class_02674CE0, mTablePointer, 0x1E4);
