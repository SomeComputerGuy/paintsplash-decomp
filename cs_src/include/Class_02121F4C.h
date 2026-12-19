#pragma once
#include "paintsplash.h"

struct Class_02121F4C {
    u8 _pad0x0[0x1304];
    be<u8> field_0x1304;
    u8 _pad0x1305[0x3];
    be<u32> field_0x1308;
    be<u32> field_0x130C;
};

PAINTSPLASH_OFFSET(Class_02121F4C, field_0x1304, 0x1304);
PAINTSPLASH_OFFSET(Class_02121F4C, field_0x1308, 0x1308);
PAINTSPLASH_OFFSET(Class_02121F4C, field_0x130C, 0x130C);
