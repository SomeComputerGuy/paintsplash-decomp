#pragma once
#include "paintsplash.h"

struct Class_022DE4F4 {
    u8 _pad0x0[0x4EC];
    be<u32> field_0x4EC;
    u8 _pad0x4F0[0x774];
    be<u32> field_0xC64;
};

PAINTSPLASH_OFFSET(Class_022DE4F4, field_0x4EC, 0x4EC);
PAINTSPLASH_OFFSET(Class_022DE4F4, field_0xC64, 0xC64);
