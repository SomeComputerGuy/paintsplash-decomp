#pragma once
#include "paintsplash.h"

struct Class_02281B08 {
    be<u8> field_0x0;
    u8 _pad0x1[0x2];
    be<u8> field_0x3;
    u8 _pad0x4[0x1C8];
    be<u32> field_0x1CC;
    u8 _pad0x1D0[0x8];
    be<u32> field_0x1D8;
    u8 _pad0x1DC[0x1C];
    be<u32> field_0x1F8;
    be<u32> field_0x1FC;
    u8 _pad0x200[0x48];
    be<u32> field_0x248;
    be<u32> field_0x24C;
};

PAINTSPLASH_OFFSET(Class_02281B08, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_02281B08, field_0x3, 0x3);
PAINTSPLASH_OFFSET(Class_02281B08, field_0x1CC, 0x1CC);
PAINTSPLASH_OFFSET(Class_02281B08, field_0x1D8, 0x1D8);
PAINTSPLASH_OFFSET(Class_02281B08, field_0x1F8, 0x1F8);
PAINTSPLASH_OFFSET(Class_02281B08, field_0x1FC, 0x1FC);
PAINTSPLASH_OFFSET(Class_02281B08, field_0x248, 0x248);
PAINTSPLASH_OFFSET(Class_02281B08, field_0x24C, 0x24C);
