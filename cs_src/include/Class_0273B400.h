#pragma once
#include "paintsplash.h"

struct Class_0273B400 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x1C0];
    be<u32> field_0x1C8;
};

PAINTSPLASH_OFFSET(Class_0273B400, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0273B400, field_0x1C8, 0x1C8);
