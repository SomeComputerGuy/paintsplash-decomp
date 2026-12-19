#pragma once
#include "paintsplash.h"

struct Class_02161AC8 {
    u8 _pad0x0[0x18];
    be<u32> field_0x18;
    be<u32> field_0x1C;
    u8 _pad0x20[0x8];
    be<u32> field_0x28;
    be<u32> field_0x2C;
    u8 _pad0x30[0xC];
    be<u32> field_0x3C;
    be<u32> field_0x40;
    u8 _pad0x44[0x8];
    be<u32> field_0x4C;
    u8 _pad0x50[0x57CC];
    be<u32> field_0x581C;
};

PAINTSPLASH_OFFSET(Class_02161AC8, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02161AC8, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_02161AC8, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_02161AC8, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_02161AC8, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_02161AC8, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_02161AC8, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_02161AC8, field_0x581C, 0x581C);
