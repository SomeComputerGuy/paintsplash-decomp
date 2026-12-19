#pragma once
#include "paintsplash.h"

struct Class_0214EE90 {
    u8 _pad0x0[0x9];
    be<u8> field_0x9;
    u8 _pad0xA[0x87E];
    be<u32> field_0x888;
    be<u32> field_0x88C;
};

PAINTSPLASH_OFFSET(Class_0214EE90, field_0x9, 0x9);
PAINTSPLASH_OFFSET(Class_0214EE90, field_0x888, 0x888);
PAINTSPLASH_OFFSET(Class_0214EE90, field_0x88C, 0x88C);
