#pragma once
#include "paintsplash.h"

struct Class_025EC824 {
    be<u32> field_0x0;
    be<u32> field_0x4;
    be<u32> field_0x8;
    u8 _pad0xC[0x4];
    be<u8> field_0x10;
    u8 _pad0x11[0x18FB];
    be<u32> field_0x190C;
    be<u32> field_0x1910;
    u8 _pad0x1914[0x110];
    be<u32> field_0x1A24;
};

PAINTSPLASH_OFFSET(Class_025EC824, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_025EC824, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_025EC824, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_025EC824, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_025EC824, field_0x190C, 0x190C);
PAINTSPLASH_OFFSET(Class_025EC824, field_0x1910, 0x1910);
PAINTSPLASH_OFFSET(Class_025EC824, field_0x1A24, 0x1A24);
