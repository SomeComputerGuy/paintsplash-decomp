#pragma once
#include "paintsplash.h"

struct Class_02402898 {
    u8 _pad0x0[0x14];
    be<u32> field_0x14;
    be<u32> field_0x18;
    be<u32> field_0x1C;
    be<u32> field_0x20;
    u8 _pad0x24[0x960];
    be<u32> field_0x984;
    be<u32> field_0x988;
    be<u32> field_0x98C;
    u8 _pad0x990[0x4E20];
    be<u32> field_0x57B0;
    be<u32> field_0x57B4;
    be<u32> field_0x57B8;
};

PAINTSPLASH_OFFSET(Class_02402898, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02402898, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02402898, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_02402898, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_02402898, field_0x984, 0x984);
PAINTSPLASH_OFFSET(Class_02402898, field_0x988, 0x988);
PAINTSPLASH_OFFSET(Class_02402898, field_0x98C, 0x98C);
PAINTSPLASH_OFFSET(Class_02402898, field_0x57B0, 0x57B0);
PAINTSPLASH_OFFSET(Class_02402898, field_0x57B4, 0x57B4);
PAINTSPLASH_OFFSET(Class_02402898, field_0x57B8, 0x57B8);
