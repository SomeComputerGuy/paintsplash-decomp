#pragma once
#include "paintsplash.h"

struct Class_025C0684 {
    u8 _pad0x0[0x25C];
    be<u32> field_0x25C;
    u8 _pad0x260[0x40];
    be<u32> field_0x2A0;
    be<u32> field_0x2A4;
    be<u32> field_0x2A8;
};

PAINTSPLASH_OFFSET(Class_025C0684, field_0x25C, 0x25C);
PAINTSPLASH_OFFSET(Class_025C0684, field_0x2A0, 0x2A0);
PAINTSPLASH_OFFSET(Class_025C0684, field_0x2A4, 0x2A4);
PAINTSPLASH_OFFSET(Class_025C0684, field_0x2A8, 0x2A8);
