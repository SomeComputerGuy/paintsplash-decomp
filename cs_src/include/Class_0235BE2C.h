#pragma once
#include "paintsplash.h"

struct Class_0235BE2C {
    u8 _pad0x0[0xFC];
    be<u8> field_0xFC;
    u8 _pad0xFD[0x7];
    be<u32> field_0x104;
};

PAINTSPLASH_OFFSET(Class_0235BE2C, field_0xFC, 0xFC);
PAINTSPLASH_OFFSET(Class_0235BE2C, field_0x104, 0x104);
