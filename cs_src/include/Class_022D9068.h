#pragma once
#include "paintsplash.h"

struct Class_022D9068 {
    u8 _pad0x0[0x99C];
    be<u32> field_0x99C;
    u8 _pad0x9A0[0x88];
    be<u32> field_0xA28;
};

PAINTSPLASH_OFFSET(Class_022D9068, field_0x99C, 0x99C);
PAINTSPLASH_OFFSET(Class_022D9068, field_0xA28, 0xA28);
