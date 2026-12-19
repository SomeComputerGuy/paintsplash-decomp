#pragma once
#include "paintsplash.h"

struct Class_026F2188 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x15A];
    be<u8> field_0x15C;
    u8 _pad0x15D[0x3];
    be<u32> field_0x160;
    be<u8> field_0x164;
};

PAINTSPLASH_OFFSET(Class_026F2188, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_026F2188, field_0x15C, 0x15C);
PAINTSPLASH_OFFSET(Class_026F2188, field_0x160, 0x160);
PAINTSPLASH_OFFSET(Class_026F2188, field_0x164, 0x164);
