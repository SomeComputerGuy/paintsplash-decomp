#pragma once
#include "paintsplash.h"

struct Class_021E5D2C {
    u8 _pad0x0[0x18];
    be<u32> field_0x18;
    be<u32> field_0x1C;
    be<u32> field_0x20;
    be<u32> field_0x24;
    be<u32> field_0x28;
    be<u32> field_0x2C;
    u8 _pad0x30[0x2C];
    be<u8> field_0x5C;
};

PAINTSPLASH_OFFSET(Class_021E5D2C, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_021E5D2C, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_021E5D2C, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_021E5D2C, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_021E5D2C, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_021E5D2C, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_021E5D2C, field_0x5C, 0x5C);
