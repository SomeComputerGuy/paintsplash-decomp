#pragma once
#include "paintsplash.h"

struct Class_023872E4 {
    u8 _pad0x0[0x70];
    be<u32> field_0x70;
    u8 _pad0x74[0x70];
    be<u32> field_0xE4;
};

PAINTSPLASH_OFFSET(Class_023872E4, field_0x70, 0x70);
PAINTSPLASH_OFFSET(Class_023872E4, field_0xE4, 0xE4);
