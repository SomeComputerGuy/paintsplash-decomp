#pragma once
#include "paintsplash.h"

struct Class_02168C44 {
    u8 _pad0x0[0x38];
    be<u32> field_0x38;
    u8 _pad0x3C[0x8A];
    be<u8> field_0xC6;
};

PAINTSPLASH_OFFSET(Class_02168C44, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_02168C44, field_0xC6, 0xC6);
