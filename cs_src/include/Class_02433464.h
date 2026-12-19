#pragma once
#include "paintsplash.h"

struct Class_02433464 {
    u8 _pad0x0[0x64];
    be<u32> field_0x64;
    be<u8> field_0x68;
};

PAINTSPLASH_OFFSET(Class_02433464, field_0x64, 0x64);
PAINTSPLASH_OFFSET(Class_02433464, field_0x68, 0x68);
