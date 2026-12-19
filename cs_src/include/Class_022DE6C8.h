#pragma once
#include "paintsplash.h"

struct Class_022DE6C8 {
    u8 _pad0x0[0x980];
    be<u32> field_0x980;
    be<u32> field_0x984;
    u8 _pad0x988[0x2D8];
    be<u8> field_0xC60;
};

PAINTSPLASH_OFFSET(Class_022DE6C8, field_0x980, 0x980);
PAINTSPLASH_OFFSET(Class_022DE6C8, field_0x984, 0x984);
PAINTSPLASH_OFFSET(Class_022DE6C8, field_0xC60, 0xC60);
