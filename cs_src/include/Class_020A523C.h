#pragma once
#include "paintsplash.h"

struct Class_020A523C {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    u8 _pad0x14[0x64];
    be<u32> field_0x78;
    be<u32> field_0x7C;
    u8 _pad0x80[0xCC];
    be<u32> field_0x14C;
};

PAINTSPLASH_OFFSET(Class_020A523C, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_020A523C, field_0x78, 0x78);
PAINTSPLASH_OFFSET(Class_020A523C, field_0x7C, 0x7C);
PAINTSPLASH_OFFSET(Class_020A523C, field_0x14C, 0x14C);
