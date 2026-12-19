#pragma once
#include "paintsplash.h"

struct Class_02698504 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0xB0];
    be<u32> field_0xBC;
};

PAINTSPLASH_OFFSET(Class_02698504, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02698504, field_0xBC, 0xBC);
