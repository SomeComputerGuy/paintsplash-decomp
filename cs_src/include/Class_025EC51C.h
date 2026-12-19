#pragma once
#include "paintsplash.h"

struct Class_025EC51C {
    u8 _pad0x0[0xAC];
    be<u32> field_0xAC;
    u8 _pad0xB0[0x50];
    be<u8> field_0x100;
};

PAINTSPLASH_OFFSET(Class_025EC51C, field_0xAC, 0xAC);
PAINTSPLASH_OFFSET(Class_025EC51C, field_0x100, 0x100);
