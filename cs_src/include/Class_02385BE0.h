#pragma once
#include "paintsplash.h"

struct Class_02385BE0 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x130];
    be<u32> field_0x138;
    u8 _pad0x13C[0x18];
    be<u32> field_0x154;
    be<u32> field_0x158;
    be<u32> field_0x15C;
    be<u32> field_0x160;
    be<u32> field_0x164;
    u8 _pad0x168[0x78];
    be<u32> field_0x1E0;
    be<u32> field_0x1E4;
};

PAINTSPLASH_OFFSET(Class_02385BE0, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02385BE0, field_0x138, 0x138);
PAINTSPLASH_OFFSET(Class_02385BE0, field_0x154, 0x154);
PAINTSPLASH_OFFSET(Class_02385BE0, field_0x158, 0x158);
PAINTSPLASH_OFFSET(Class_02385BE0, field_0x15C, 0x15C);
PAINTSPLASH_OFFSET(Class_02385BE0, field_0x160, 0x160);
PAINTSPLASH_OFFSET(Class_02385BE0, field_0x164, 0x164);
PAINTSPLASH_OFFSET(Class_02385BE0, field_0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Class_02385BE0, field_0x1E4, 0x1E4);
