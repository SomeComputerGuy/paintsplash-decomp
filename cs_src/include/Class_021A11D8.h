#pragma once
#include "paintsplash.h"

struct Class_021A11D8 {
    u8 _pad0x0[0x2B4];
    be<u32> field_0x2B4;
    u8 _pad0x2B8[0x4];
    be<u8> field_0x2BC;
    u8 _pad0x2BD[0x7];
    be<u32> field_0x2C4;
    u8 _pad0x2C8[0x2960];
    be<u32> field_0x2C28;
};

PAINTSPLASH_OFFSET(Class_021A11D8, field_0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Class_021A11D8, field_0x2BC, 0x2BC);
PAINTSPLASH_OFFSET(Class_021A11D8, field_0x2C4, 0x2C4);
PAINTSPLASH_OFFSET(Class_021A11D8, field_0x2C28, 0x2C28);
