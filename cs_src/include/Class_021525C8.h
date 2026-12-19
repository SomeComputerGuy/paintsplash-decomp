#pragma once
#include "paintsplash.h"

struct Class_021525C8 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x2];
    be<u32> field_0x4;
    u8 _pad0x8[0x264];
    be<u32> field_0x26C;
};

PAINTSPLASH_OFFSET(Class_021525C8, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_021525C8, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_021525C8, field_0x26C, 0x26C);
