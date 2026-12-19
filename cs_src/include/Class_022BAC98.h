#pragma once
#include "paintsplash.h"

struct Class_022BAC98 {
    u8 _pad0x0[0x7848];
    be<u8> field_0x7848;
    u8 _pad0x7849[0x3];
    be<u32> field_0x784C;
    u8 _pad0x7850[0x1C8];
    be<u32> mVtable0x7A18;
};

PAINTSPLASH_OFFSET(Class_022BAC98, field_0x7848, 0x7848);
PAINTSPLASH_OFFSET(Class_022BAC98, field_0x784C, 0x784C);
PAINTSPLASH_OFFSET(Class_022BAC98, mVtable0x7A18, 0x7A18);
