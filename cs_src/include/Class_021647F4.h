#pragma once
#include "paintsplash.h"

struct Class_021647F4 {
    u8 _pad0x0[0x5828];
    be<u32> field_0x5828;
    be<u32> field_0x582C;
    u8 _pad0x5830[0x8];
    be<u32> field_0x5838;
};

PAINTSPLASH_OFFSET(Class_021647F4, field_0x5828, 0x5828);
PAINTSPLASH_OFFSET(Class_021647F4, field_0x582C, 0x582C);
PAINTSPLASH_OFFSET(Class_021647F4, field_0x5838, 0x5838);
