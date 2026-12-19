#pragma once
#include "paintsplash.h"

struct Class_0227025C {
    u8 _pad0x0[0xF0];
    be<u32> field_0xF0;
    u8 _pad0xF4[0x4];
    be<u32> field_0xF8;
    u8 _pad0xFC[0x89];
    be<u8> field_0x185;
};

PAINTSPLASH_OFFSET(Class_0227025C, field_0xF0, 0xF0);
PAINTSPLASH_OFFSET(Class_0227025C, field_0xF8, 0xF8);
PAINTSPLASH_OFFSET(Class_0227025C, field_0x185, 0x185);
