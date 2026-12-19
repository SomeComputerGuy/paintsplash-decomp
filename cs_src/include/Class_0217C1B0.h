#pragma once
#include "paintsplash.h"

struct Class_0217C1B0 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    be<u8> field_0x2;
    u8 _pad0x3[0x25E];
    be<u8> field_0x261;
};

PAINTSPLASH_OFFSET(Class_0217C1B0, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0217C1B0, field_0x2, 0x2);
PAINTSPLASH_OFFSET(Class_0217C1B0, field_0x261, 0x261);
