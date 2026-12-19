#pragma once
#include "paintsplash.h"

struct Class_0271220C {
    u8 _pad0x0[0x58];
    be<u32> mTag0x58;
    u8 _pad0x5C[0x18];
    be<u32> mData0x74;
};

PAINTSPLASH_OFFSET(Class_0271220C, mTag0x58, 0x58);
PAINTSPLASH_OFFSET(Class_0271220C, mData0x74, 0x74);
