#pragma once
#include "paintsplash.h"

struct Class_0273A730 {
    u8 _pad0x0[0x4];
    be<u32> mAllocator;
    u8 _pad0x8[0x50];
    be<u32> field_0x58;
    u8 _pad0x5C[0xC];
    be<u32> field_0x68;
    be<u32> field_0x6C;
    u8 _pad0x70[0x38];
    be<u32> field_0xA8;
};

PAINTSPLASH_OFFSET(Class_0273A730, mAllocator, 0x4);
PAINTSPLASH_OFFSET(Class_0273A730, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_0273A730, field_0x68, 0x68);
PAINTSPLASH_OFFSET(Class_0273A730, field_0x6C, 0x6C);
PAINTSPLASH_OFFSET(Class_0273A730, field_0xA8, 0xA8);
