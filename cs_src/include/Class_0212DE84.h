#pragma once
#include "paintsplash.h"

struct Class_0212DE84 {
    u8 _pad0x0[0x7C];
    be<u32> field_0x7C;
    u8 _pad0x80[0xC];
    be<u32> field_0x8C;
    u8 _pad0x90[0xC];
    be<u32> field_0x9C;
    be<u32> field_0xA0;
};

PAINTSPLASH_OFFSET(Class_0212DE84, field_0x7C, 0x7C);
PAINTSPLASH_OFFSET(Class_0212DE84, field_0x8C, 0x8C);
PAINTSPLASH_OFFSET(Class_0212DE84, field_0x9C, 0x9C);
PAINTSPLASH_OFFSET(Class_0212DE84, field_0xA0, 0xA0);
