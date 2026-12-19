#pragma once
#include "paintsplash.h"

struct Class_02146700 {
    u8 _pad0x0[0x1F8];
    be<u32> field_0x1F8;
    be<u32> field_0x1FC;
    u8 _pad0x200[0x98];
    be<u32> field_0x298;
    be<u32> field_0x29C;
    u8 _pad0x2A0[0x18];
    be<u32> field_0x2B8;
    be<u8> field_0x2BC;
};

PAINTSPLASH_OFFSET(Class_02146700, field_0x1F8, 0x1F8);
PAINTSPLASH_OFFSET(Class_02146700, field_0x1FC, 0x1FC);
PAINTSPLASH_OFFSET(Class_02146700, field_0x298, 0x298);
PAINTSPLASH_OFFSET(Class_02146700, field_0x29C, 0x29C);
PAINTSPLASH_OFFSET(Class_02146700, field_0x2B8, 0x2B8);
PAINTSPLASH_OFFSET(Class_02146700, field_0x2BC, 0x2BC);
