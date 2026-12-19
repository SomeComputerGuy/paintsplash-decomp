#pragma once
#include "paintsplash.h"

struct Class_022DE354 {
    u8 _pad0x0[0x978];
    be<u32> field_0x978;
    be<u32> field_0x97C;
    u8 _pad0x980[0xC];
    be<u32> field_0x98C;
};

PAINTSPLASH_OFFSET(Class_022DE354, field_0x978, 0x978);
PAINTSPLASH_OFFSET(Class_022DE354, field_0x97C, 0x97C);
PAINTSPLASH_OFFSET(Class_022DE354, field_0x98C, 0x98C);
