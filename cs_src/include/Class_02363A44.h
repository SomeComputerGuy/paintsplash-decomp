#pragma once
#include "paintsplash.h"

struct Class_02363A44 {
    be<u32> field_0x0;
    u8 _pad0x4[0x1000];
    be<u32> field_0x1004;
    u8 _pad0x1008[0x1C];
    be<u8> field_0x1024;
};

PAINTSPLASH_OFFSET(Class_02363A44, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_02363A44, field_0x1004, 0x1004);
PAINTSPLASH_OFFSET(Class_02363A44, field_0x1024, 0x1024);
