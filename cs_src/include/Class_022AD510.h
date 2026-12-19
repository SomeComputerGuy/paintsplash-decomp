#pragma once
#include "paintsplash.h"

struct Class_022AD510 {
    u8 _pad0x0[0x38];
    be<u8> field_0x38;
    u8 _pad0x39[0x7];
    be<u32> field_0x40;
};

PAINTSPLASH_OFFSET(Class_022AD510, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_022AD510, field_0x40, 0x40);
