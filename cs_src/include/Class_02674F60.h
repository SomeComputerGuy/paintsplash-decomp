#pragma once
#include "paintsplash.h"

struct Class_02674F60 {
    u8 _pad0x0[0x1B8];
    be<u32> field_0x1B8;
    be<u32> field_0x1BC;
    be<u8> field_0x1C0;
    u8 _pad0x1C1[0xF];
    be<u8> field_0x1D0;
    u8 _pad0x1D1[0xF];
    be<u32> field_0x1E0;
};

PAINTSPLASH_OFFSET(Class_02674F60, field_0x1B8, 0x1B8);
PAINTSPLASH_OFFSET(Class_02674F60, field_0x1BC, 0x1BC);
PAINTSPLASH_OFFSET(Class_02674F60, field_0x1C0, 0x1C0);
PAINTSPLASH_OFFSET(Class_02674F60, field_0x1D0, 0x1D0);
PAINTSPLASH_OFFSET(Class_02674F60, field_0x1E0, 0x1E0);
