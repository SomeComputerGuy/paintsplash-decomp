#pragma once
#include "paintsplash.h"

struct Class_02630AE4 {
    u8 _pad0x0[0x30];
    be<u32> field_0x30;
    be<u32> field_0x34;
    u8 _pad0x38[0x8];
    be<u32> field_0x40;
    be<u32> field_0x44;
    be<u32> field_0x48;
    u8 _pad0x4C[0x84];
    be<u32> field_0xD0;
};

PAINTSPLASH_OFFSET(Class_02630AE4, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_02630AE4, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_02630AE4, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_02630AE4, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02630AE4, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_02630AE4, field_0xD0, 0xD0);
