#pragma once
#include "paintsplash.h"

struct Class_0238DFE4 {
    u8 _pad0x0[0x14];
    be<u8> field_0x14;
    u8 _pad0x15[0x73];
    be<u32> field_0x88;
    u8 _pad0x8C[0x18];
    be<u32> field_0xA4;
};

PAINTSPLASH_OFFSET(Class_0238DFE4, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_0238DFE4, field_0x88, 0x88);
PAINTSPLASH_OFFSET(Class_0238DFE4, field_0xA4, 0xA4);
