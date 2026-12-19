#pragma once
#include "paintsplash.h"

struct Class_022F1C18 {
    u8 _pad0x0[0x114];
    be<u32> field_0x114;
    u8 _pad0x118[0x134];
    be<u32> field_0x24C;
};

PAINTSPLASH_OFFSET(Class_022F1C18, field_0x114, 0x114);
PAINTSPLASH_OFFSET(Class_022F1C18, field_0x24C, 0x24C);
