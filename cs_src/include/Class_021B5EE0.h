#pragma once
#include "paintsplash.h"

struct Class_021B5EE0 {
    u8 _pad0x0[0x3428];
    be<u32> field_0x3428;
    be<u32> field_0x342C;
    u8 _pad0x3430[0x8];
    be<u32> field_0x3438;
    be<u32> field_0x343C;
    u8 _pad0x3440[0x8];
    be<u32> field_0x3448;
};

PAINTSPLASH_OFFSET(Class_021B5EE0, field_0x3428, 0x3428);
PAINTSPLASH_OFFSET(Class_021B5EE0, field_0x342C, 0x342C);
PAINTSPLASH_OFFSET(Class_021B5EE0, field_0x3438, 0x3438);
PAINTSPLASH_OFFSET(Class_021B5EE0, field_0x343C, 0x343C);
PAINTSPLASH_OFFSET(Class_021B5EE0, field_0x3448, 0x3448);
