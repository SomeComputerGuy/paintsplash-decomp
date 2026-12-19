#pragma once
#include "paintsplash.h"

struct Class_0212E434 {
    u8 _pad0x0[0x12];
    be<u8> field_0x12;
    u8 _pad0x13[0x55];
    be<u32> field_0x68;
    u8 _pad0x6C[0x18];
    be<u32> field_0x84;
    u8 _pad0x88[0x8];
    be<u32> field_0x90;
    u8 _pad0x94[0x8];
    be<u32> field_0x9C;
};

PAINTSPLASH_OFFSET(Class_0212E434, field_0x12, 0x12);
PAINTSPLASH_OFFSET(Class_0212E434, field_0x68, 0x68);
PAINTSPLASH_OFFSET(Class_0212E434, field_0x84, 0x84);
PAINTSPLASH_OFFSET(Class_0212E434, field_0x90, 0x90);
PAINTSPLASH_OFFSET(Class_0212E434, field_0x9C, 0x9C);
