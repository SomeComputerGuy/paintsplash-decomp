#pragma once
#include "paintsplash.h"

struct Class_02322600 {
    u8 _pad0x0[0x97C];
    be<u32> field_0x97C;
    u8 _pad0x980[0x1C4];
    be<u32> field_0xB44;
};

PAINTSPLASH_OFFSET(Class_02322600, field_0x97C, 0x97C);
PAINTSPLASH_OFFSET(Class_02322600, field_0xB44, 0xB44);
