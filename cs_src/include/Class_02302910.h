#pragma once
#include "paintsplash.h"

struct Class_02302910 {
    u8 _pad0x0[0x18];
    be<u32> field_0x18;
    u8 _pad0x1C[0x4];
    be<u32> field_0x20;
    be<u32> field_0x24;
    u8 _pad0x28[0x14];
    be<u32> field_0x3C;
    be<u32> field_0x40;
    be<u32> field_0x44;
    be<u32> field_0x48;
};

PAINTSPLASH_OFFSET(Class_02302910, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02302910, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_02302910, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_02302910, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_02302910, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_02302910, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02302910, field_0x48, 0x48);
