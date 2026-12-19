#pragma once
#include "paintsplash.h"

struct Class_021E8CF8 {
    u8 _pad0x0[0x50];
    be<u32> field_0x50;
    be<u32> field_0x54;
    be<u32> field_0x58;
    u8 _pad0x5C[0x18];
    be<u32> field_0x74;
    u8 _pad0x78[0x148];
    be<u32> field_0x1C0;
};

PAINTSPLASH_OFFSET(Class_021E8CF8, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_021E8CF8, field_0x54, 0x54);
PAINTSPLASH_OFFSET(Class_021E8CF8, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_021E8CF8, field_0x74, 0x74);
PAINTSPLASH_OFFSET(Class_021E8CF8, field_0x1C0, 0x1C0);
