#pragma once
#include "paintsplash.h"

struct Class_025EC32C {
    u8 _pad0x0[0xAC];
    be<u32> mIndex0xAC;
    u8 _pad0xB0[0x1974];
    be<u32> field_0x1A24;
};

PAINTSPLASH_OFFSET(Class_025EC32C, mIndex0xAC, 0xAC);
PAINTSPLASH_OFFSET(Class_025EC32C, field_0x1A24, 0x1A24);
