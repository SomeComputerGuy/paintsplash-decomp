#pragma once
#include "paintsplash.h"

struct Class_020B974C {
    be<u8> field_0x0;
    be<u8> field_0x1;
    u8 _pad0x2[0x1];
    be<u8> field_0x3;
    u8 _pad0x4[0x8];
    be<u32> field_0xC;
    be<u32> field_0x10;
};

PAINTSPLASH_OFFSET(Class_020B974C, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_020B974C, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_020B974C, field_0x3, 0x3);
PAINTSPLASH_OFFSET(Class_020B974C, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_020B974C, field_0x10, 0x10);
