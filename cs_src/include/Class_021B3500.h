#pragma once
#include "paintsplash.h"

struct Class_021B3500 {
    u8 _pad0x0[0x31E8];
    be<u32> field_0x31E8;
    be<u32> field_0x31EC;
};

PAINTSPLASH_OFFSET(Class_021B3500, field_0x31E8, 0x31E8);
PAINTSPLASH_OFFSET(Class_021B3500, field_0x31EC, 0x31EC);
