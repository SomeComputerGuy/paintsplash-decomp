#pragma once
#include "paintsplash.h"

struct Class_0269F2C8 {
    u8 _pad0x0[0xC];
    be<u8> field_0xC;
    u8 _pad0xD[0xF];
    be<u32> field_0x1C;
    be<u32> field_0x20;
};

PAINTSPLASH_OFFSET(Class_0269F2C8, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_0269F2C8, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_0269F2C8, field_0x20, 0x20);
