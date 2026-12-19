#pragma once
#include "paintsplash.h"

struct Class_10092A80 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    u8 _pad0x10[0x14];
    be<u32> field_0x24;
    be<u32> field_0x28;
    u8 _pad0x2C[0x8];
    be<u32> field_0x34;
    be<u32> field_0x38;
    u8 _pad0x3C[0xBC];
    be<u8> field_0xF8;
};

PAINTSPLASH_OFFSET(Class_10092A80, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_10092A80, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_10092A80, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_10092A80, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_10092A80, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_10092A80, field_0xF8, 0xF8);
