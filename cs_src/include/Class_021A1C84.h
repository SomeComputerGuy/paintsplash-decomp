#pragma once
#include "paintsplash.h"

struct Class_021A1C84 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0xAC];
    be<u32> field_0xB4;
};

PAINTSPLASH_OFFSET(Class_021A1C84, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_021A1C84, field_0xB4, 0xB4);
