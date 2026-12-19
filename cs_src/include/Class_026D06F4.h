#pragma once
#include "paintsplash.h"

struct Class_026D06F4 {
    u8 _pad0x0[0xC];
    be<u16> field_0xC;
    u8 _pad0xE[0x6];
    be<u32> field_0x14;
    be<u32> field_0x18;
};

PAINTSPLASH_OFFSET(Class_026D06F4, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_026D06F4, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_026D06F4, field_0x18, 0x18);
