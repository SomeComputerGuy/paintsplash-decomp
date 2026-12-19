#pragma once
#include "paintsplash.h"

struct Class_026A38A4 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    be<u32> field_0xC;
    be<u32> field_0x10;
    u8 _pad0x14[0xC];
    be<u32> field_0x20;
};

PAINTSPLASH_OFFSET(Class_026A38A4, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_026A38A4, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_026A38A4, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_026A38A4, field_0x20, 0x20);
