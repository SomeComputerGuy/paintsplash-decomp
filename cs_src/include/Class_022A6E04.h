#pragma once
#include "paintsplash.h"

struct Class_022A6E04 {
    u8 _pad0x0[0xC];
    be<u8> field_0xC;
    be<u8> field_0xD;
    u8 _pad0xE[0x1A];
    be<u32> field_0x28;
    u8 _pad0x2C[0x14];
    be<u32> field_0x40;
};

PAINTSPLASH_OFFSET(Class_022A6E04, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_022A6E04, field_0xD, 0xD);
PAINTSPLASH_OFFSET(Class_022A6E04, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_022A6E04, field_0x40, 0x40);
