#pragma once
#include "paintsplash.h"

struct Class_1003C1D8 {
    u8 _pad0x0[0xC];
    be<u32> mDestination;
    u8 _pad0x10[0x10];
    be<u32> field_0x20;
    be<u32> field_0x24;
    be<u32> field_0x28;
    be<u32> field_0x2C;
};

PAINTSPLASH_OFFSET(Class_1003C1D8, mDestination, 0xC);
PAINTSPLASH_OFFSET(Class_1003C1D8, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_1003C1D8, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_1003C1D8, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_1003C1D8, field_0x2C, 0x2C);
