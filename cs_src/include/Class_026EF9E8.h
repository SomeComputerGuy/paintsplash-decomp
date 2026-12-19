#pragma once
#include "paintsplash.h"

struct Class_026EF9E8 {
    u8 _pad0x0[0x2F8];
    be<u32> field_0x2F8;
    u8 _pad0x2FC[0x3C];
    be<u32> field_0x338;
    u8 _pad0x33C[0x4];
    be<u32> field_0x340;
};

PAINTSPLASH_OFFSET(Class_026EF9E8, field_0x2F8, 0x2F8);
PAINTSPLASH_OFFSET(Class_026EF9E8, field_0x338, 0x338);
PAINTSPLASH_OFFSET(Class_026EF9E8, field_0x340, 0x340);
