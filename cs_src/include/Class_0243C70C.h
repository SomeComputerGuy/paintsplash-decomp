#pragma once
#include "paintsplash.h"

struct Class_0243C70C {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<u32> field_0x8;
    u8 _pad0xC[0xA80];
    be<u32> field_0xA8C;
};

PAINTSPLASH_OFFSET(Class_0243C70C, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0243C70C, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_0243C70C, field_0xA8C, 0xA8C);
