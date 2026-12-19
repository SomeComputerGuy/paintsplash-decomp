#pragma once
#include "paintsplash.h"

struct Class_021EFE0C {
    be<u8> field_0x0;
    u8 _pad0x1[0x7];
    be<u32> field_0x8;
    u8 _pad0xC[0xC40];
    be<u32> field_0xC4C;
    be<u32> field_0xC50;
};

PAINTSPLASH_OFFSET(Class_021EFE0C, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_021EFE0C, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_021EFE0C, field_0xC4C, 0xC4C);
PAINTSPLASH_OFFSET(Class_021EFE0C, field_0xC50, 0xC50);
