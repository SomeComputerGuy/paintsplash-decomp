#pragma once
#include "paintsplash.h"

struct Class_025C8434 {
    u8 _pad0x0[0x148];
    be<u32> field_0x148;
    u8 _pad0x14C[0x2C];
    be<u32> field_0x178;
    u8 _pad0x17C[0x140];
    be<u32> field_0x2BC;
};

PAINTSPLASH_OFFSET(Class_025C8434, field_0x148, 0x148);
PAINTSPLASH_OFFSET(Class_025C8434, field_0x178, 0x178);
PAINTSPLASH_OFFSET(Class_025C8434, field_0x2BC, 0x2BC);
