#pragma once
#include "paintsplash.h"

struct Class_025C7E30 {
    be<u32> field_0x0;
    u8 _pad0x4[0x4];
    be<u32> field_0x8;
    u8 _pad0xC[0x34];
    be<u32> field_0x40;
    be<u8> field_0x44;
    u8 _pad0x45[0x3];
    be<u32> field_0x48;
};

PAINTSPLASH_OFFSET(Class_025C7E30, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_025C7E30, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_025C7E30, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_025C7E30, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_025C7E30, field_0x48, 0x48);
