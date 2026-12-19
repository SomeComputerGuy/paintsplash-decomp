#pragma once
#include "paintsplash.h"

struct Class_02173084 {
    u8 _pad0x0[0x1];
    be<u8> mEnabled0x1;
    u8 _pad0x2[0xA];
    be<u32> field_0xC;
    be<u32> mMode0x10;
    be<u32> field_0x14;
    u8 _pad0x18[0x8];
    be<u32> field_0x20;
    be<u8> field_0x24;
    u8 _pad0x25[0x7];
    be<u32> field_0x2C;
};

PAINTSPLASH_OFFSET(Class_02173084, mEnabled0x1, 0x1);
PAINTSPLASH_OFFSET(Class_02173084, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02173084, mMode0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02173084, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02173084, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_02173084, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_02173084, field_0x2C, 0x2C);
