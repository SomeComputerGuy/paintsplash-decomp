#pragma once
#include "paintsplash.h"

struct Class_020A4564 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    be<u32> field_0x10;
    be<u8> field_0x14;
    be<u8> field_0x15;
    be<u8> field_0x16;
    u8 _pad0x17[0x131];
    be<u32> field_0x148;
    u8 _pad0x14C[0x1C];
    be<u8> field_0x168;
};

PAINTSPLASH_OFFSET(Class_020A4564, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_020A4564, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_020A4564, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_020A4564, field_0x15, 0x15);
PAINTSPLASH_OFFSET(Class_020A4564, field_0x16, 0x16);
PAINTSPLASH_OFFSET(Class_020A4564, field_0x148, 0x148);
PAINTSPLASH_OFFSET(Class_020A4564, field_0x168, 0x168);
