#pragma once
#include "paintsplash.h"

struct Class_020AC6CC {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    be<u32> field_0x14;
    be<u8> field_0x18;
    u8 _pad0x19[0x3];
    be<u32> mFlags0x1C;
    u8 _pad0x20[0x4];
    be<u32> field_0x24;
    be<u32> field_0x28;
    union {
        be<u32> field_0x2C;
        be<u8> field_0x2C_u8;
    };
    be<u32> field_0x30;
    u8 _pad0x34[0xC];
    be<u32> field_0x40;
};

PAINTSPLASH_OFFSET(Class_020AC6CC, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_020AC6CC, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_020AC6CC, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_020AC6CC, mFlags0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_020AC6CC, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_020AC6CC, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_020AC6CC, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_020AC6CC, field_0x2C_u8, 0x2C);
PAINTSPLASH_OFFSET(Class_020AC6CC, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_020AC6CC, field_0x40, 0x40);
