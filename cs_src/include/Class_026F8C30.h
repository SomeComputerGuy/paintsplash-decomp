#pragma once
#include "paintsplash.h"

struct Class_026F8C30 {
    u8 _pad0x0[0x40];
    be<u32> field_0x40;
    u8 _pad0x44[0xAA];
    be<u8> field_0xEE;
};

PAINTSPLASH_OFFSET(Class_026F8C30, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_026F8C30, field_0xEE, 0xEE);
