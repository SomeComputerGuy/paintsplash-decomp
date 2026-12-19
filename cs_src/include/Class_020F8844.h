#pragma once
#include "paintsplash.h"

struct Class_020F8844 {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    u8 _pad0x14[0x2C];
    be<u32> field_0x40;
    u8 _pad0x44[0x88];
    be<u32> field_0xCC;
};

PAINTSPLASH_OFFSET(Class_020F8844, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_020F8844, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_020F8844, field_0xCC, 0xCC);
