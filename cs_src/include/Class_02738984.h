#pragma once
#include "paintsplash.h"

struct Class_02738984 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    be<u32> field_0xC;
    be<u8> field_0x10;
    u8 _pad0x11[0x1F];
    be<u8> field_0x30;
    u8 _pad0x31[0x3];
    be<u32> field_0x34;
    be<u32> field_0x38;
};

PAINTSPLASH_OFFSET(Class_02738984, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02738984, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02738984, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02738984, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_02738984, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_02738984, field_0x38, 0x38);
