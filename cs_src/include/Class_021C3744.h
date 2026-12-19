#pragma once
#include "paintsplash.h"

struct Class_021C3744 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    be<u32> field_0xC;
    u8 _pad0x10[0x8];
    be<u8> field_0x18;
    u8 _pad0x19[0x7F];
    be<u8> field_0x98;
    u8 _pad0x99[0x7F];
    be<u8> field_0x118;
};

PAINTSPLASH_OFFSET(Class_021C3744, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_021C3744, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_021C3744, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_021C3744, field_0x98, 0x98);
PAINTSPLASH_OFFSET(Class_021C3744, field_0x118, 0x118);
