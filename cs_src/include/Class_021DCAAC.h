#pragma once
#include "paintsplash.h"

struct Class_021DCAAC {
    u8 _pad0x0[0x48];
    be<u32> field_0x48;
    be<u32> field_0x4C;
    be<u32> field_0x50;
    be<u32> field_0x54;
    be<u32> field_0x58;
    be<u32> field_0x5C;
    u8 _pad0x60[0xD8];
    be<u32> mVTable0x138;
};

PAINTSPLASH_OFFSET(Class_021DCAAC, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_021DCAAC, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_021DCAAC, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_021DCAAC, field_0x54, 0x54);
PAINTSPLASH_OFFSET(Class_021DCAAC, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_021DCAAC, field_0x5C, 0x5C);
PAINTSPLASH_OFFSET(Class_021DCAAC, mVTable0x138, 0x138);
