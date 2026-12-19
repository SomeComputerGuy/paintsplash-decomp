#pragma once
#include "paintsplash.h"

struct Class_022F1FFC {
    u8 _pad0x0[0x18];
    be<u32> mVtable0x18;
    u8 _pad0x1C[0x2C];
    be<u32> field_0x48;
    be<u32> field_0x4C;
};

PAINTSPLASH_OFFSET(Class_022F1FFC, mVtable0x18, 0x18);
PAINTSPLASH_OFFSET(Class_022F1FFC, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_022F1FFC, field_0x4C, 0x4C);
