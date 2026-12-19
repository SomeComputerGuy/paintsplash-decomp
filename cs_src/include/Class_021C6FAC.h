#pragma once
#include "paintsplash.h"

struct Class_021C6FAC {
    u8 _pad0x0[0x98];
    be<u32> field_0x98;
    u8 _pad0x9C[0x48];
    be<u8> field_0xE4;
    be<u8> field_0xE5;
    be<u8> field_0xE6;
};

PAINTSPLASH_OFFSET(Class_021C6FAC, field_0x98, 0x98);
PAINTSPLASH_OFFSET(Class_021C6FAC, field_0xE4, 0xE4);
PAINTSPLASH_OFFSET(Class_021C6FAC, field_0xE5, 0xE5);
PAINTSPLASH_OFFSET(Class_021C6FAC, field_0xE6, 0xE6);
