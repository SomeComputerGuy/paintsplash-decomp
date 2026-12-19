#pragma once
#include "paintsplash.h"

struct Class_024529FC {
    u8 _pad0x0[0x3C];
    be<u8> field_0x3C;
    u8 _pad0x3D[0x7];
    be<u32> field_0x44;
    u8 _pad0x48[0x4];
    be<u32> field_0x4C;
};

PAINTSPLASH_OFFSET(Class_024529FC, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_024529FC, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_024529FC, field_0x4C, 0x4C);
