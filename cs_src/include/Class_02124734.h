#pragma once
#include "paintsplash.h"

struct Class_02124734 {
    u8 _pad0x0[0x14];
    be<u32> field_0x14;
    u8 _pad0x18[0x28];
    be<u8> field_0x40;
    u8 _pad0x41[0x1];
    be<u8> field_0x42;
};

PAINTSPLASH_OFFSET(Class_02124734, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02124734, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_02124734, field_0x42, 0x42);
