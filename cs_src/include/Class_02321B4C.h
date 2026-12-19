#pragma once
#include "paintsplash.h"

struct Class_02321B4C {
    u8 _pad0x0[0x980];
    be<u32> field_0x980;
    u8 _pad0x984[0x374];
    be<u8> field_0xCF8;
    u8 _pad0xCF9[0x3];
    be<u32> field_0xCFC;
    be<u32> field_0xD00;
    be<u32> field_0xD04;
};

PAINTSPLASH_OFFSET(Class_02321B4C, field_0x980, 0x980);
PAINTSPLASH_OFFSET(Class_02321B4C, field_0xCF8, 0xCF8);
PAINTSPLASH_OFFSET(Class_02321B4C, field_0xCFC, 0xCFC);
PAINTSPLASH_OFFSET(Class_02321B4C, field_0xD00, 0xD00);
PAINTSPLASH_OFFSET(Class_02321B4C, field_0xD04, 0xD04);
