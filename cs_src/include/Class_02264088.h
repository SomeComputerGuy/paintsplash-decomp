#pragma once
#include "paintsplash.h"

struct Class_02264088 {
    u8 _pad0x0[0x540];
    be<u32> field_0x540;
    be<u32> field_0x544;
    u8 _pad0x548[0x3F8];
    be<u32> field_0x940;
};

PAINTSPLASH_OFFSET(Class_02264088, field_0x540, 0x540);
PAINTSPLASH_OFFSET(Class_02264088, field_0x544, 0x544);
PAINTSPLASH_OFFSET(Class_02264088, field_0x940, 0x940);
