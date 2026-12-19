#pragma once
#include "paintsplash.h"

struct Class_023903F4 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0x3C];
    be<u32> field_0x48;
};

PAINTSPLASH_OFFSET(Class_023903F4, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_023903F4, field_0x48, 0x48);
