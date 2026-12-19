#pragma once
#include "paintsplash.h"

struct Class_02320F70 {
    u8 _pad0x0[0x988];
    be<u32> field_0x988;
    u8 _pad0x98C[0x3BC];
    be<u32> field_0xD48;
};

PAINTSPLASH_OFFSET(Class_02320F70, field_0x988, 0x988);
PAINTSPLASH_OFFSET(Class_02320F70, field_0xD48, 0xD48);
