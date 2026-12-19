#pragma once
#include "paintsplash.h"

struct Class_02716DB4 {
    u8 _pad0x0[0x30];
    be<u32> field_0x30;
    u8 _pad0x34[0x14];
    be<u32> field_0x48;
    be<u32> field_0x4C;
    be<u32> field_0x50;
    be<u32> field_0x54;
};

PAINTSPLASH_OFFSET(Class_02716DB4, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_02716DB4, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_02716DB4, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_02716DB4, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_02716DB4, field_0x54, 0x54);
