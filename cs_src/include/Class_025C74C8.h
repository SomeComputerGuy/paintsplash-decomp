#pragma once
#include "paintsplash.h"

struct Class_025C74C8 {
    u8 _pad0x0[0x25C];
    be<u32> field_0x25C;
    u8 _pad0x260[0x9C];
    be<u32> field_0x2FC;
    u8 _pad0x300[0x78];
    be<u32> field_0x378;
};

PAINTSPLASH_OFFSET(Class_025C74C8, field_0x25C, 0x25C);
PAINTSPLASH_OFFSET(Class_025C74C8, field_0x2FC, 0x2FC);
PAINTSPLASH_OFFSET(Class_025C74C8, field_0x378, 0x378);
