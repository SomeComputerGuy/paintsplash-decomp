#pragma once
#include "paintsplash.h"

struct Class_10038EEC {
    u8 _pad0x0[0x290];
    be<u32> field_0x290;
    u8 _pad0x294[0x4];
    be<u32> field_0x298;
    be<u32> field_0x29C;
    u8 _pad0x2A0[0x14];
    be<u32> field_0x2B4;
};

PAINTSPLASH_OFFSET(Class_10038EEC, field_0x290, 0x290);
PAINTSPLASH_OFFSET(Class_10038EEC, field_0x298, 0x298);
PAINTSPLASH_OFFSET(Class_10038EEC, field_0x29C, 0x29C);
PAINTSPLASH_OFFSET(Class_10038EEC, field_0x2B4, 0x2B4);
