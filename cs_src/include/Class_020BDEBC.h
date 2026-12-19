#pragma once
#include "paintsplash.h"

struct Class_020BDEBC {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x2];
    be<u32> field_0x4;
    be<u32> field_0x8;
    be<u32> field_0xC;
};

PAINTSPLASH_OFFSET(Class_020BDEBC, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_020BDEBC, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_020BDEBC, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_020BDEBC, field_0xC, 0xC);
