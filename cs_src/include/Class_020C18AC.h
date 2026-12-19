#pragma once
#include "paintsplash.h"

struct Class_020C18AC {
    be<u8> field_0x0;
    u8 _pad0x1[0x1];
    be<u8> field_0x2;
    u8 _pad0x3[0x9];
    be<u32> field_0xC;
    be<u32> field_0x10;
};

PAINTSPLASH_OFFSET(Class_020C18AC, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_020C18AC, field_0x2, 0x2);
PAINTSPLASH_OFFSET(Class_020C18AC, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_020C18AC, field_0x10, 0x10);
