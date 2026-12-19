#pragma once
#include "paintsplash.h"

struct Class_024252B0 {
    u8 _pad0x0[0xE0];
    be<u32> field_0xE0;
    u8 _pad0xE4[0x8];
    be<u32> field_0xEC;
    u8 _pad0xF0[0x14];
    be<u32> field_0x104;
    u8 _pad0x108[0x14];
    be<u8> field_0x11C;
    be<u8> field_0x11D;
    u8 _pad0x11E[0x2];
    be<u32> field_0x120;
};

PAINTSPLASH_OFFSET(Class_024252B0, field_0xE0, 0xE0);
PAINTSPLASH_OFFSET(Class_024252B0, field_0xEC, 0xEC);
PAINTSPLASH_OFFSET(Class_024252B0, field_0x104, 0x104);
PAINTSPLASH_OFFSET(Class_024252B0, field_0x11C, 0x11C);
PAINTSPLASH_OFFSET(Class_024252B0, field_0x11D, 0x11D);
PAINTSPLASH_OFFSET(Class_024252B0, field_0x120, 0x120);
