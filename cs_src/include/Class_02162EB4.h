#pragma once
#include "paintsplash.h"

struct Class_02162EB4 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x57C4];
    be<u32> field_0x57CC;
    u8 _pad0x57D0[0x50];
    be<u8> field_0x5820;
};

PAINTSPLASH_OFFSET(Class_02162EB4, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02162EB4, field_0x57CC, 0x57CC);
PAINTSPLASH_OFFSET(Class_02162EB4, field_0x5820, 0x5820);
