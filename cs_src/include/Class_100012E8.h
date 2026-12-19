#pragma once
#include "paintsplash.h"

struct Class_100012E8 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<u32> field_0x8;
    be<u8> field_0xC;
    be<u8> field_0xD;
    u8 _pad0xE[0x2];
    be<u32> field_0x10;
    be<u32> field_0x14;
};

PAINTSPLASH_OFFSET(Class_100012E8, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_100012E8, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_100012E8, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_100012E8, field_0xD, 0xD);
PAINTSPLASH_OFFSET(Class_100012E8, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_100012E8, field_0x14, 0x14);
