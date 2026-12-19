#pragma once
#include "paintsplash.h"

struct Class_02732D94 {
    u8 _pad0x0[0x7C];
    be<u32> field_0x7C;
    u8 _pad0x80[0x20];
    be<u32> field_0xA0;
    be<u32> field_0xA4;
};

PAINTSPLASH_OFFSET(Class_02732D94, field_0x7C, 0x7C);
PAINTSPLASH_OFFSET(Class_02732D94, field_0xA0, 0xA0);
PAINTSPLASH_OFFSET(Class_02732D94, field_0xA4, 0xA4);
