#pragma once
#include "paintsplash.h"

struct Class_026F92E4 {
    u8 _pad0x0[0x8];
    be<u16> field_0x8;
    u8 _pad0xA[0x2];
    be<u32> field_0xC;
};

PAINTSPLASH_OFFSET(Class_026F92E4, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_026F92E4, field_0xC, 0xC);
