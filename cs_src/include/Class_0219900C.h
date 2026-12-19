#pragma once
#include "paintsplash.h"

struct Class_0219900C {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x2];
    be<u32> field_0x4;
    u8 _pad0x8[0x4];
    be<u32> field_0xC;
    u8 _pad0x10[0x2C40];
    be<u32> field_0x2C50;
    be<u32> field_0x2C54;
};

PAINTSPLASH_OFFSET(Class_0219900C, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0219900C, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0219900C, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_0219900C, field_0x2C50, 0x2C50);
PAINTSPLASH_OFFSET(Class_0219900C, field_0x2C54, 0x2C54);
