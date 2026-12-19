#pragma once
#include "paintsplash.h"

struct Class_024087C0 {
    u8 _pad0x0[0x1C];
    be<u32> field_0x1C;
    be<u32> field_0x20;
    u8 _pad0x24[0x110];
    be<u32> field_0x134;
};

PAINTSPLASH_OFFSET(Class_024087C0, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_024087C0, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_024087C0, field_0x134, 0x134);
