#pragma once
#include "paintsplash.h"

struct Class_02382250 {
    u8 _pad0x0[0x13C];
    be<u8> field_0x13C;
    u8 _pad0x13D[0x3];
    be<u32> field_0x140;
};

PAINTSPLASH_OFFSET(Class_02382250, field_0x13C, 0x13C);
PAINTSPLASH_OFFSET(Class_02382250, field_0x140, 0x140);
