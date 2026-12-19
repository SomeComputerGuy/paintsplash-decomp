#pragma once
#include "paintsplash.h"

struct Class_02178884 {
    u8 _pad0x0[0x9];
    be<u8> field_0x9;
    u8 _pad0xA[0x5A];
    be<u32> field_0x64;
    be<u32> field_0x68;
};

PAINTSPLASH_OFFSET(Class_02178884, field_0x9, 0x9);
PAINTSPLASH_OFFSET(Class_02178884, field_0x64, 0x64);
PAINTSPLASH_OFFSET(Class_02178884, field_0x68, 0x68);
