#pragma once
#include "paintsplash.h"

struct Class_026081E0 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    u8 _pad0x10[0xFC];
    be<u32> field_0x10C;
};

PAINTSPLASH_OFFSET(Class_026081E0, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_026081E0, field_0x10C, 0x10C);
