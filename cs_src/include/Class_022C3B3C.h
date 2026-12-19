#pragma once
#include "paintsplash.h"

struct Class_022C3B3C {
    u8 _pad0x0[0x520];
    be<u32> field_0x520;
    u8 _pad0x524[0x464];
    be<u32> field_0x988;
    u8 _pad0x98C[0x18];
    be<u32> field_0x9A4;
    u8 _pad0x9A8[0x4];
    be<u32> field_0x9AC;
    u8 _pad0x9B0[0x40];
    be<u32> field_0x9F0;
    u8 _pad0x9F4[0x4C];
    be<u32> field_0xA40;
};

PAINTSPLASH_OFFSET(Class_022C3B3C, field_0x520, 0x520);
PAINTSPLASH_OFFSET(Class_022C3B3C, field_0x988, 0x988);
PAINTSPLASH_OFFSET(Class_022C3B3C, field_0x9A4, 0x9A4);
PAINTSPLASH_OFFSET(Class_022C3B3C, field_0x9AC, 0x9AC);
PAINTSPLASH_OFFSET(Class_022C3B3C, field_0x9F0, 0x9F0);
PAINTSPLASH_OFFSET(Class_022C3B3C, field_0xA40, 0xA40);
