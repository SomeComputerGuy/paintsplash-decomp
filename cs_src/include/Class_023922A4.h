#pragma once
#include "paintsplash.h"

struct Class_023922A4 {
    u8 _pad0x0[0x28];
    be<u8> field_0x28;
    u8 _pad0x29[0x14F];
    be<u32> field_0x178;
};

PAINTSPLASH_OFFSET(Class_023922A4, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_023922A4, field_0x178, 0x178);
