#pragma once
#include "paintsplash.h"

struct Class_023A3D64 {
    u8 _pad0x0[0x190];
    be<u32> field_0x190;
    u8 _pad0x194[0x4];
    be<u32> field_0x198;
};

PAINTSPLASH_OFFSET(Class_023A3D64, field_0x190, 0x190);
PAINTSPLASH_OFFSET(Class_023A3D64, field_0x198, 0x198);
