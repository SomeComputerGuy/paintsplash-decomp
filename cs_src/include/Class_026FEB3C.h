#pragma once
#include "paintsplash.h"

struct Class_026FEB3C {
    u8 _pad0x0[0x4C];
    be<u32> field_0x4C;
    u8 _pad0x50[0x44C];
    be<u32> field_0x49C;
    u8 _pad0x4A0[0x8];
    be<u32> field_0x4A8;
};

PAINTSPLASH_OFFSET(Class_026FEB3C, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_026FEB3C, field_0x49C, 0x49C);
PAINTSPLASH_OFFSET(Class_026FEB3C, field_0x4A8, 0x4A8);
