#pragma once
#include "paintsplash.h"

struct Class_020A572C {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    u8 _pad0x14[0x64];
    be<u32> field_0x78;
    u8 _pad0x7C[0xD0];
    be<u32> field_0x14C;
    u8 _pad0x150[0x8];
    be<u32> field_0x158;
    u8 _pad0x15C[0x4];
    be<u32> field_0x160;
};

PAINTSPLASH_OFFSET(Class_020A572C, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_020A572C, field_0x78, 0x78);
PAINTSPLASH_OFFSET(Class_020A572C, field_0x14C, 0x14C);
PAINTSPLASH_OFFSET(Class_020A572C, field_0x158, 0x158);
PAINTSPLASH_OFFSET(Class_020A572C, field_0x160, 0x160);
