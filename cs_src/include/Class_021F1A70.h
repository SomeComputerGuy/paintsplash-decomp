#pragma once
#include "paintsplash.h"

struct Class_021F1A70 {
    u8 _pad0x0[0x24];
    be<u8> field_0x24;
    be<u8> field_0x25;
    be<u8> field_0x26;
    u8 _pad0x27[0x1];
    be<u32> field_0x28;
};

PAINTSPLASH_OFFSET(Class_021F1A70, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_021F1A70, field_0x25, 0x25);
PAINTSPLASH_OFFSET(Class_021F1A70, field_0x26, 0x26);
PAINTSPLASH_OFFSET(Class_021F1A70, field_0x28, 0x28);
