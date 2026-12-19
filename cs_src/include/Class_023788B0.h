#pragma once
#include "paintsplash.h"

struct Class_023788B0 {
    u8 _pad0x0[0x27C];
    be<u32> field_0x27C;
    be<u32> field_0x280;
    u8 _pad0x284[0xC0];
    be<u32> field_0x344;
    be<u32> field_0x348;
    be<u32> field_0x34C;
    be<u32> field_0x350;
};

PAINTSPLASH_OFFSET(Class_023788B0, field_0x27C, 0x27C);
PAINTSPLASH_OFFSET(Class_023788B0, field_0x280, 0x280);
PAINTSPLASH_OFFSET(Class_023788B0, field_0x344, 0x344);
PAINTSPLASH_OFFSET(Class_023788B0, field_0x348, 0x348);
PAINTSPLASH_OFFSET(Class_023788B0, field_0x34C, 0x34C);
PAINTSPLASH_OFFSET(Class_023788B0, field_0x350, 0x350);
