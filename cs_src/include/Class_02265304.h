#pragma once
#include "paintsplash.h"

struct Class_02265304 {
    u8 _pad0x0[0x37C];
    be<u32> field_0x37C;
    u8 _pad0x380[0x1CA];
    be<u8> field_0x54A;
    u8 _pad0x54B[0x34D];
    be<u32> field_0x898;
};

PAINTSPLASH_OFFSET(Class_02265304, field_0x37C, 0x37C);
PAINTSPLASH_OFFSET(Class_02265304, field_0x54A, 0x54A);
PAINTSPLASH_OFFSET(Class_02265304, field_0x898, 0x898);
