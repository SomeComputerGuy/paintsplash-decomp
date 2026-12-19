#pragma once
#include "paintsplash.h"

struct Class_02163484 {
    u8 _pad0x0[0x57CC];
    be<u32> field_0x57CC;
    u8 _pad0x57D0[0x54];
    be<u8> field_0x5824;
};

PAINTSPLASH_OFFSET(Class_02163484, field_0x57CC, 0x57CC);
PAINTSPLASH_OFFSET(Class_02163484, field_0x5824, 0x5824);
