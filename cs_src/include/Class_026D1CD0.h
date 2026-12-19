#pragma once
#include "paintsplash.h"

struct Class_026D1CD0 {
    u8 _pad0x0[0x8];
    be<u32> mFlags0x8;
    u8 _pad0xC[0x3];
    be<u8> field_0xF;
};

PAINTSPLASH_OFFSET(Class_026D1CD0, mFlags0x8, 0x8);
PAINTSPLASH_OFFSET(Class_026D1CD0, field_0xF, 0xF);
