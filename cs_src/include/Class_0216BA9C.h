#pragma once
#include "paintsplash.h"

struct Class_0216BA9C {
    u8 _pad0x0[0xA];
    be<u8> field_0xA;
    u8 _pad0xB[0x9];
    be<u32> field_0x14;
    u8 _pad0x18[0x454];
    be<u8> field_0x46C;
};

PAINTSPLASH_OFFSET(Class_0216BA9C, field_0xA, 0xA);
PAINTSPLASH_OFFSET(Class_0216BA9C, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_0216BA9C, field_0x46C, 0x46C);
