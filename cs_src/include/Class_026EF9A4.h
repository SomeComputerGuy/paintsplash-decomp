#pragma once
#include "paintsplash.h"

struct Class_026EF9A4 {
    u8 _pad0x0[0x24];
    be<u8> field_0x24;
    u8 _pad0x25[0x168];
    be<u8> field_0x18D;
    u8 _pad0x18E[0x26];
    be<u32> field_0x1B4;
    be<u32> field_0x1B8;
    be<u32> field_0x1BC;
};

PAINTSPLASH_OFFSET(Class_026EF9A4, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_026EF9A4, field_0x18D, 0x18D);
PAINTSPLASH_OFFSET(Class_026EF9A4, field_0x1B4, 0x1B4);
PAINTSPLASH_OFFSET(Class_026EF9A4, field_0x1B8, 0x1B8);
PAINTSPLASH_OFFSET(Class_026EF9A4, field_0x1BC, 0x1BC);
