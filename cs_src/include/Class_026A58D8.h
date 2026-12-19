#pragma once
#include "paintsplash.h"

struct Class_026A58D8 {
    u8 _pad0x0[0x6];
    be<u16> field_0x6;
    u8 _pad0x8[0x50];
    be<u32> field_0x58;
};

PAINTSPLASH_OFFSET(Class_026A58D8, field_0x6, 0x6);
PAINTSPLASH_OFFSET(Class_026A58D8, field_0x58, 0x58);
