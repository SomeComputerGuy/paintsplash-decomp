#pragma once
#include "paintsplash.h"

struct Class_026D39C4 {
    u8 _pad0x0[0x10];
    be<u8> field_0x10;
    be<u8> field_0x11;
    u8 _pad0x12[0x2];
    be<u32> field_0x14;
    be<u32> field_0x18;
    u8 _pad0x1C[0x64];
    be<u32> field_0x80;
    be<u32> field_0x84;
    be<u32> field_0x88;
    be<u32> field_0x8C;
};

PAINTSPLASH_OFFSET(Class_026D39C4, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_026D39C4, field_0x11, 0x11);
PAINTSPLASH_OFFSET(Class_026D39C4, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_026D39C4, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_026D39C4, field_0x80, 0x80);
PAINTSPLASH_OFFSET(Class_026D39C4, field_0x84, 0x84);
PAINTSPLASH_OFFSET(Class_026D39C4, field_0x88, 0x88);
PAINTSPLASH_OFFSET(Class_026D39C4, field_0x8C, 0x8C);
