#pragma once
#include "paintsplash.h"

struct Class_021543F4 {
    u8 _pad0x0[0x1E8];
    be<u32> field_0x1E8;
    u8 _pad0x1EC[0x9B0];
    be<u32> field_0xB9C;
    be<u32> field_0xBA0;
    be<u32> field_0xBA4;
    be<u32> field_0xBA8;
    be<u32> mCounter0xBAC;
};

PAINTSPLASH_OFFSET(Class_021543F4, field_0x1E8, 0x1E8);
PAINTSPLASH_OFFSET(Class_021543F4, field_0xB9C, 0xB9C);
PAINTSPLASH_OFFSET(Class_021543F4, field_0xBA0, 0xBA0);
PAINTSPLASH_OFFSET(Class_021543F4, field_0xBA4, 0xBA4);
PAINTSPLASH_OFFSET(Class_021543F4, field_0xBA8, 0xBA8);
PAINTSPLASH_OFFSET(Class_021543F4, mCounter0xBAC, 0xBAC);
