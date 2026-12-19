#pragma once
#include "paintsplash.h"

struct Class_026F1CC4 {
    u8 _pad0x0[0x24];
    be<u8> field_0x24;
    u8 _pad0x25[0x14F];
    be<u32> field_0x174;
};

PAINTSPLASH_OFFSET(Class_026F1CC4, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_026F1CC4, field_0x174, 0x174);
