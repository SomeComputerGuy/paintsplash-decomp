#pragma once
#include "paintsplash.h"

struct Class_025E805C {
    u8 _pad0x0[0xAC];
    be<u32> field_0xAC;
    u8 _pad0xB0[0x51];
    be<u8> field_0x101;
};

PAINTSPLASH_OFFSET(Class_025E805C, field_0xAC, 0xAC);
PAINTSPLASH_OFFSET(Class_025E805C, field_0x101, 0x101);
