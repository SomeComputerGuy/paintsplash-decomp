#pragma once
#include "paintsplash.h"

struct Class_02387B08 {
    u8 _pad0x0[0x96];
    be<u8> field_0x96;
    u8 _pad0x97[0x3];
    be<u8> field_0x9A;
    be<u8> field_0x9B;
};

PAINTSPLASH_OFFSET(Class_02387B08, field_0x96, 0x96);
PAINTSPLASH_OFFSET(Class_02387B08, field_0x9A, 0x9A);
PAINTSPLASH_OFFSET(Class_02387B08, field_0x9B, 0x9B);
