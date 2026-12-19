#pragma once
#include "paintsplash.h"

struct Class_022812D4 {
    u8 _pad0x0[0x510];
    be<u32> field_0x510;
    u8 _pad0x514[0x384];
    be<u32> field_0x898;
    u8 _pad0x89C[0xE0];
    be<u32> field_0x97C;
    be<u32> mFlags0x980;
};

PAINTSPLASH_OFFSET(Class_022812D4, field_0x510, 0x510);
PAINTSPLASH_OFFSET(Class_022812D4, field_0x898, 0x898);
PAINTSPLASH_OFFSET(Class_022812D4, field_0x97C, 0x97C);
PAINTSPLASH_OFFSET(Class_022812D4, mFlags0x980, 0x980);
