#pragma once
#include "paintsplash.h"

struct Class_0237F4BC {
    u8 _pad0x0[0x14];
    be<u8> field_0x14;
    u8 _pad0x15[0x3];
    be<u32> field_0x18;
    u8 _pad0x1C[0x4];
    be<u32> field_0x20;
    u8 _pad0x24[0x90];
    be<u32> mStrideWord;
};

PAINTSPLASH_OFFSET(Class_0237F4BC, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_0237F4BC, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_0237F4BC, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_0237F4BC, mStrideWord, 0xB4);
