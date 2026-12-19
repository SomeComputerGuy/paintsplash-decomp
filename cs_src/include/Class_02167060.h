#pragma once
#include "paintsplash.h"

struct Class_02167060 {
    u8 _pad0x0[0x48];
    be<u32> field_0x48;
    u8 _pad0x4C[0x587C];
    be<u8> field_0x58C8;
};

PAINTSPLASH_OFFSET(Class_02167060, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_02167060, field_0x58C8, 0x58C8);
