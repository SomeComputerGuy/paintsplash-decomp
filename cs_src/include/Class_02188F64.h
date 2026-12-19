#pragma once
#include "paintsplash.h"

struct Class_02188F64 {
    u8 _pad0x0[0x1F34];
    be<u32> mFlags0x1F34;
    u8 _pad0x1F38[0x18];
    be<u32> field_0x1F50;
    be<u32> field_0x1F54;
};

PAINTSPLASH_OFFSET(Class_02188F64, mFlags0x1F34, 0x1F34);
PAINTSPLASH_OFFSET(Class_02188F64, field_0x1F50, 0x1F50);
PAINTSPLASH_OFFSET(Class_02188F64, field_0x1F54, 0x1F54);
