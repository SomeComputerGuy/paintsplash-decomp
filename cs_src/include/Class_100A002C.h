#pragma once
#include "paintsplash.h"

struct Class_100A002C {
    be<u32> field_0x0;
    u8 _pad0x4[0x18];
    be<u32> field_0x1C;
    be<u32> field_0x20;
    be<u32> field_0x24;
    be<f32> field_0x28;
    be<u32> field_0x2C;
    u8 _pad0x30[0xC];
    be<u32> field_0x3C;
};

PAINTSPLASH_OFFSET(Class_100A002C, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_100A002C, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_100A002C, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_100A002C, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_100A002C, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_100A002C, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_100A002C, field_0x3C, 0x3C);
