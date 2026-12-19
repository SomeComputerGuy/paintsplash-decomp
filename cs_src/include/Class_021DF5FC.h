#pragma once
#include "paintsplash.h"

struct Class_021DF5FC {
    u8 _pad0x0[0x5A50];
    be<u32> field_0x5A50;
    u8 _pad0x5A54[0x4];
    be<u32> field_0x5A58;
};

PAINTSPLASH_OFFSET(Class_021DF5FC, field_0x5A50, 0x5A50);
PAINTSPLASH_OFFSET(Class_021DF5FC, field_0x5A58, 0x5A58);
