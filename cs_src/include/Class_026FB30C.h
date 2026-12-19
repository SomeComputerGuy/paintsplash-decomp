#pragma once
#include "paintsplash.h"

struct Class_026FB30C {
    u8 _pad0x0[0x324];
    be<u16> field_0x324;
    u8 _pad0x326[0x2];
    be<u32> field_0x328;
};

PAINTSPLASH_OFFSET(Class_026FB30C, field_0x324, 0x324);
PAINTSPLASH_OFFSET(Class_026FB30C, field_0x328, 0x328);
