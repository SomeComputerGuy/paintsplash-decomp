#pragma once
#include "paintsplash.h"

struct Class_0220C5C0 {
    u8 _pad0x0[0x20];
    be<u32> field_0x20;
    u8 _pad0x24[0x1224];
    be<u32> field_0x1248;
    be<u32> field_0x124C;
    be<u32> field_0x1250;
};

PAINTSPLASH_OFFSET(Class_0220C5C0, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_0220C5C0, field_0x1248, 0x1248);
PAINTSPLASH_OFFSET(Class_0220C5C0, field_0x124C, 0x124C);
PAINTSPLASH_OFFSET(Class_0220C5C0, field_0x1250, 0x1250);
