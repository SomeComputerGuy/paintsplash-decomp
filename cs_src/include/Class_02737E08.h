#pragma once
#include "paintsplash.h"

struct Class_02737E08 {
    u8 _pad0x0[0x38];
    be<u32> field_0x38;
    u8 _pad0x3C[0x4];
    be<u32> field_0x40;
    be<u32> field_0x44;
    be<u8> field_0x48;
    u8 _pad0x49[0xF];
    be<u32> field_0x58;
    u8 _pad0x5C[0x10];
    be<u32> field_0x6C;
};

PAINTSPLASH_OFFSET(Class_02737E08, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_02737E08, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_02737E08, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02737E08, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_02737E08, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_02737E08, field_0x6C, 0x6C);
