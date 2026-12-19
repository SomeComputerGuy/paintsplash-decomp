#pragma once
#include "paintsplash.h"

struct Class_021B5B40 {
    u8 _pad0x0[0x200];
    be<u32> field_0x200;
    be<u32> field_0x204;
};

PAINTSPLASH_OFFSET(Class_021B5B40, field_0x200, 0x200);
PAINTSPLASH_OFFSET(Class_021B5B40, field_0x204, 0x204);
