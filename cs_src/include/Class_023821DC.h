#pragma once
#include "paintsplash.h"

struct Class_023821DC {
    u8 _pad0x0[0xBC];
    be<u32> field_0xBC;
    be<u32> field_0xC0;
    be<u32> field_0xC4;
    be<u32> field_0xC8;
    u8 _pad0xCC[0x3C];
    be<u32> field_0x108;
};

PAINTSPLASH_OFFSET(Class_023821DC, field_0xBC, 0xBC);
PAINTSPLASH_OFFSET(Class_023821DC, field_0xC0, 0xC0);
PAINTSPLASH_OFFSET(Class_023821DC, field_0xC4, 0xC4);
PAINTSPLASH_OFFSET(Class_023821DC, field_0xC8, 0xC8);
PAINTSPLASH_OFFSET(Class_023821DC, field_0x108, 0x108);
