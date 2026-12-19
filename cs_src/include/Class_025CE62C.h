#pragma once
#include "paintsplash.h"

struct Class_025CE62C {
    u8 _pad0x0[0x2C];
    be<u32> field_0x2C;
    u8 _pad0x30[0x24];
    be<u32> field_0x54;
    u8 _pad0x58[0x1A];
    be<u8> field_0x72;
    u8 _pad0x73[0x51];
    be<u32> field_0xC4;
    be<u32> field_0xC8;
    u8 _pad0xCC[0x4];
    be<u32> field_0xD0;
};

PAINTSPLASH_OFFSET(Class_025CE62C, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_025CE62C, field_0x54, 0x54);
PAINTSPLASH_OFFSET(Class_025CE62C, field_0x72, 0x72);
PAINTSPLASH_OFFSET(Class_025CE62C, field_0xC4, 0xC4);
PAINTSPLASH_OFFSET(Class_025CE62C, field_0xC8, 0xC8);
PAINTSPLASH_OFFSET(Class_025CE62C, field_0xD0, 0xD0);
