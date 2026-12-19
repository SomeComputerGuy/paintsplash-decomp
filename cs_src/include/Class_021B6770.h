#pragma once
#include "paintsplash.h"

struct Class_021B6770 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x206];
    be<u32> field_0x208;
    be<u32> field_0x20C;
    u8 _pad0x210[0x295C];
    be<u32> field_0x2B6C;
};

PAINTSPLASH_OFFSET(Class_021B6770, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_021B6770, field_0x208, 0x208);
PAINTSPLASH_OFFSET(Class_021B6770, field_0x20C, 0x20C);
PAINTSPLASH_OFFSET(Class_021B6770, field_0x2B6C, 0x2B6C);
