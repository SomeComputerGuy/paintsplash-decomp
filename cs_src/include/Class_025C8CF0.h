#pragma once
#include "paintsplash.h"

struct Class_025C8CF0 {
    u8 _pad0x0[0x4];
    be<u8> field_0x4;
    u8 _pad0x5[0x1F];
    be<u8> field_0x24;
};

PAINTSPLASH_OFFSET(Class_025C8CF0, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_025C8CF0, field_0x24, 0x24);
