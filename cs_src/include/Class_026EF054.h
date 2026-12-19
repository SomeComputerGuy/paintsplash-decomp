#pragma once
#include "paintsplash.h"

struct Class_026EF054 {
    u8 _pad0x0[0x25];
    be<u8> field_0x25;
    u8 _pad0x26[0x166];
    be<u8> field_0x18C;
    u8 _pad0x18D[0xF];
    be<u32> field_0x19C;
    u8 _pad0x1A0[0x2FC];
    be<u32> field_0x49C;
    u8 _pad0x4A0[0x8];
    be<u32> field_0x4A8;
};

PAINTSPLASH_OFFSET(Class_026EF054, field_0x25, 0x25);
PAINTSPLASH_OFFSET(Class_026EF054, field_0x18C, 0x18C);
PAINTSPLASH_OFFSET(Class_026EF054, field_0x19C, 0x19C);
PAINTSPLASH_OFFSET(Class_026EF054, field_0x49C, 0x49C);
PAINTSPLASH_OFFSET(Class_026EF054, field_0x4A8, 0x4A8);
