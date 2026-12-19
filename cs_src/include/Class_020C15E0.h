#pragma once
#include "paintsplash.h"

struct Class_020C15E0 {
    be<u8> field_0x0;
    be<u8> field_0x1;
    be<u8> field_0x2;
    u8 _pad0x3[0x9];
    be<u32> field_0xC;
    be<u32> field_0x10;
    u8 _pad0x14[0x1C];
    be<u32> field_0x30;
};

PAINTSPLASH_OFFSET(Class_020C15E0, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_020C15E0, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_020C15E0, field_0x2, 0x2);
PAINTSPLASH_OFFSET(Class_020C15E0, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_020C15E0, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_020C15E0, field_0x30, 0x30);
