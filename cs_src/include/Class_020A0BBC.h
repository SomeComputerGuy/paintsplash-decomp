#pragma once
#include "paintsplash.h"

struct Class_020A0BBC {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    u8 _pad0x14[0x4];
    be<u32> field_0x18;
    u8 _pad0x1C[0x34];
    be<u32> field_0x50;
    u8 _pad0x54[0x14];
    be<u32> field_0x68;
    u8 _pad0x6C[0xC];
    be<u32> field_0x78;
    u8 _pad0x7C[0xCC];
    be<u32> field_0x148;
    be<u32> field_0x14C;
    be<u32> field_0x150;
};

PAINTSPLASH_OFFSET(Class_020A0BBC, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_020A0BBC, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_020A0BBC, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_020A0BBC, field_0x68, 0x68);
PAINTSPLASH_OFFSET(Class_020A0BBC, field_0x78, 0x78);
PAINTSPLASH_OFFSET(Class_020A0BBC, field_0x148, 0x148);
PAINTSPLASH_OFFSET(Class_020A0BBC, field_0x14C, 0x14C);
PAINTSPLASH_OFFSET(Class_020A0BBC, field_0x150, 0x150);
