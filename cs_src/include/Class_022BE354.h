#pragma once
#include "paintsplash.h"

struct Class_022BE354 {
    u8 _pad0x0[0x784C];
    be<u32> field_0x784C;
    u8 _pad0x7850[0x80];
    be<u8> field_0x78D0;
    u8 _pad0x78D1[0x7F];
    be<u8> field_0x7950;
};

PAINTSPLASH_OFFSET(Class_022BE354, field_0x784C, 0x784C);
PAINTSPLASH_OFFSET(Class_022BE354, field_0x78D0, 0x78D0);
PAINTSPLASH_OFFSET(Class_022BE354, field_0x7950, 0x7950);
