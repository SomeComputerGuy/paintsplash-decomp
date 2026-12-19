#pragma once
#include "paintsplash.h"

struct Class_026DA52C {
    u8 _pad0x0[0x4];
    be<u8> field_0x4;
    u8 _pad0x5[0x33];
    be<u32> field_0x38;
};

PAINTSPLASH_OFFSET(Class_026DA52C, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_026DA52C, field_0x38, 0x38);
