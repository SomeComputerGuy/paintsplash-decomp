#pragma once
#include "paintsplash.h"

struct Class_025A1074 {
    u8 _pad0x0[0x8];
    be<u8> field_0x8;
    u8 _pad0x9[0x3F];
    be<u32> field_0x48;
    be<u32> field_0x4C;
    be<u8> field_0x50;
    be<u8> field_0x51;
    u8 _pad0x52[0x5EE];
    be<u32> field_0x640;
    u8 _pad0x644[0x2D4];
    be<u32> field_0x918;
};

PAINTSPLASH_OFFSET(Class_025A1074, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_025A1074, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_025A1074, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_025A1074, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_025A1074, field_0x51, 0x51);
PAINTSPLASH_OFFSET(Class_025A1074, field_0x640, 0x640);
PAINTSPLASH_OFFSET(Class_025A1074, field_0x918, 0x918);
