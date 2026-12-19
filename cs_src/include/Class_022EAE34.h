#pragma once
#include "paintsplash.h"

struct Class_022EAE34 {
    u8 _pad0x0[0x8A8];
    be<u8> field_0x8A8;
    u8 _pad0x8A9[0xD3];
    be<u32> field_0x97C;
};

PAINTSPLASH_OFFSET(Class_022EAE34, field_0x8A8, 0x8A8);
PAINTSPLASH_OFFSET(Class_022EAE34, field_0x97C, 0x97C);
