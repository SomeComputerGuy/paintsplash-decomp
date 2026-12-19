#pragma once
#include "paintsplash.h"

struct Class_025D9DD4 {
    u8 _pad0x0[0x60];
    be<u32> field_0x60;
    u8 _pad0x64[0xC];
    be<u8> field_0x70;
};

PAINTSPLASH_OFFSET(Class_025D9DD4, field_0x60, 0x60);
PAINTSPLASH_OFFSET(Class_025D9DD4, field_0x70, 0x70);
