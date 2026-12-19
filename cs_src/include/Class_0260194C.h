#pragma once
#include "paintsplash.h"

struct Class_0260194C {
    u8 _pad0x0[0x1D8];
    be<u32> field_0x1D8;
    be<u32> field_0x1DC;
    be<u32> field_0x1E0;
    u8 _pad0x1E4[0x1C];
    be<u8> field_0x200;
    be<u8> field_0x201;
};

PAINTSPLASH_OFFSET(Class_0260194C, field_0x1D8, 0x1D8);
PAINTSPLASH_OFFSET(Class_0260194C, field_0x1DC, 0x1DC);
PAINTSPLASH_OFFSET(Class_0260194C, field_0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Class_0260194C, field_0x200, 0x200);
PAINTSPLASH_OFFSET(Class_0260194C, field_0x201, 0x201);
