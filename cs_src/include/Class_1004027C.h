#pragma once
#include "paintsplash.h"

struct Class_1004027C {
    u8 _pad0x0[0x2C];
    be<u32> field_0x2C;
    u8 _pad0x30[0x14];
    be<u16> field_0x44;
    u8 _pad0x46[0x1E];
    be<u32> field_0x64;
    be<u32> field_0x68;
};

PAINTSPLASH_OFFSET(Class_1004027C, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_1004027C, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_1004027C, field_0x64, 0x64);
PAINTSPLASH_OFFSET(Class_1004027C, field_0x68, 0x68);
