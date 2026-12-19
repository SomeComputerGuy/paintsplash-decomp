#pragma once
#include "paintsplash.h"

struct Class_026FA59C {
    u8 _pad0x0[0x29C];
    be<u32> field_0x29C;
    u8 _pad0x2A0[0x4];
    be<u8> field_0x2A4;
    u8 _pad0x2A5[0x1];
    be<u8> field_0x2A6;
};

PAINTSPLASH_OFFSET(Class_026FA59C, field_0x29C, 0x29C);
PAINTSPLASH_OFFSET(Class_026FA59C, field_0x2A4, 0x2A4);
PAINTSPLASH_OFFSET(Class_026FA59C, field_0x2A6, 0x2A6);
