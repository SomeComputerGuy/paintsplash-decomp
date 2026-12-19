#pragma once
#include "paintsplash.h"

struct Class_021C6CA0 {
    u8 _pad0x0[0x98];
    be<u32> field_0x98;
    be<u32> field_0x9C;
    be<u32> field_0xA0;
    be<u32> field_0xA4;
    u8 _pad0xA8[0x70];
    be<u32> field_0x118;
};

PAINTSPLASH_OFFSET(Class_021C6CA0, field_0x98, 0x98);
PAINTSPLASH_OFFSET(Class_021C6CA0, field_0x9C, 0x9C);
PAINTSPLASH_OFFSET(Class_021C6CA0, field_0xA0, 0xA0);
PAINTSPLASH_OFFSET(Class_021C6CA0, field_0xA4, 0xA4);
PAINTSPLASH_OFFSET(Class_021C6CA0, field_0x118, 0x118);
