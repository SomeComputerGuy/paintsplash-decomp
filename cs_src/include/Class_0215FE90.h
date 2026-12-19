#pragma once
#include "paintsplash.h"

struct Class_0215FE90 {
    u8 _pad0x0[0x38];
    be<u32> field_0x38;
    u8 _pad0x3C[0x10];
    be<u32> field_0x4C;
    u8 _pad0x50[0x577C];
    be<u32> field_0x57CC;
    u8 _pad0x57D0[0x50];
    be<u8> field_0x5820;
    be<u8> field_0x5821;
};

PAINTSPLASH_OFFSET(Class_0215FE90, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_0215FE90, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_0215FE90, field_0x57CC, 0x57CC);
PAINTSPLASH_OFFSET(Class_0215FE90, field_0x5820, 0x5820);
PAINTSPLASH_OFFSET(Class_0215FE90, field_0x5821, 0x5821);
