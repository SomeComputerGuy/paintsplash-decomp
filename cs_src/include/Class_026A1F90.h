#pragma once
#include "paintsplash.h"

struct Class_026A1F90 {
    u8 _pad0x0[0xA];
    be<u8> field_0xA;
    u8 _pad0xB[0x5];
    be<u32> field_0x10;
};

PAINTSPLASH_OFFSET(Class_026A1F90, field_0xA, 0xA);
PAINTSPLASH_OFFSET(Class_026A1F90, field_0x10, 0x10);
