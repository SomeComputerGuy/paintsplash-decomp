#pragma once
#include "paintsplash.h"

struct Class_02431F68 {
    u8 _pad0x0[0x28];
    be<u16> field_0x28;
    be<u16> field_0x2A;
    u8 _pad0x2C[0x84];
    be<u32> field_0xB0;
    u8 _pad0xB4[0x8];
    be<u16> field_0xBC;
    u8 _pad0xBE[0xB];
    be<u8> field_0xC9;
};

PAINTSPLASH_OFFSET(Class_02431F68, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_02431F68, field_0x2A, 0x2A);
PAINTSPLASH_OFFSET(Class_02431F68, field_0xB0, 0xB0);
PAINTSPLASH_OFFSET(Class_02431F68, field_0xBC, 0xBC);
PAINTSPLASH_OFFSET(Class_02431F68, field_0xC9, 0xC9);
