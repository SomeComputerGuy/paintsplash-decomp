#pragma once
#include "paintsplash.h"

struct Class_02262204 {
    u8 _pad0x0[0x1CC];
    be<u32> field_0x1CC;
    u8 _pad0x1D0[0x8];
    be<u32> field_0x1D8;
    u8 _pad0x1DC[0x1C];
    be<u32> field_0x1F8;
    u8 _pad0x1FC[0x2F0];
    be<u32> field_0x4EC;
};

PAINTSPLASH_OFFSET(Class_02262204, field_0x1CC, 0x1CC);
PAINTSPLASH_OFFSET(Class_02262204, field_0x1D8, 0x1D8);
PAINTSPLASH_OFFSET(Class_02262204, field_0x1F8, 0x1F8);
PAINTSPLASH_OFFSET(Class_02262204, field_0x4EC, 0x4EC);
