#pragma once
#include "paintsplash.h"

struct Class_021DF368 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    be<u32> field_0x10;
    be<u32> field_0x14;
    u8 _pad0x18[0x41E0];
    be<u32> field_0x41F8;
    be<u32> field_0x41FC;
    be<u32> field_0x4200;
};

PAINTSPLASH_OFFSET(Class_021DF368, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_021DF368, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_021DF368, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_021DF368, field_0x41F8, 0x41F8);
PAINTSPLASH_OFFSET(Class_021DF368, field_0x41FC, 0x41FC);
PAINTSPLASH_OFFSET(Class_021DF368, field_0x4200, 0x4200);
