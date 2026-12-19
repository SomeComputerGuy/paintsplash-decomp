#pragma once
#include "paintsplash.h"

struct Class_020A10EC {
    u8 _pad0x0[0x18];
    be<u32> field_0x18;
    u8 _pad0x1C[0x39];
    be<u8> field_0x55;
    u8 _pad0x56[0xF2];
    be<u32> field_0x148;
    u8 _pad0x14C[0x4];
    be<u32> field_0x150;
};

PAINTSPLASH_OFFSET(Class_020A10EC, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_020A10EC, field_0x55, 0x55);
PAINTSPLASH_OFFSET(Class_020A10EC, field_0x148, 0x148);
PAINTSPLASH_OFFSET(Class_020A10EC, field_0x150, 0x150);
