#pragma once
#include "paintsplash.h"

struct Class_022BEEE4 {
    u8 _pad0x0[0x784C];
    be<u32> field_0x784C;
    u8 _pad0x7850[0xC0];
    be<u8> field_0x7910;
    u8 _pad0x7911[0x3F];
    be<u8> field_0x7950;
};

PAINTSPLASH_OFFSET(Class_022BEEE4, field_0x784C, 0x784C);
PAINTSPLASH_OFFSET(Class_022BEEE4, field_0x7910, 0x7910);
PAINTSPLASH_OFFSET(Class_022BEEE4, field_0x7950, 0x7950);
