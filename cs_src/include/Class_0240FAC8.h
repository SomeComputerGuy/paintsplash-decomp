#pragma once
#include "paintsplash.h"

struct Class_0240FAC8 {
    u8 _pad0x0[0x230];
    be<u32> field_0x230;
    u8 _pad0x234[0x98];
    be<u8> field_0x2CC;
    u8 _pad0x2CD[0x13];
    be<u8> field_0x2E0;
    u8 _pad0x2E1[0x1];
    be<u8> field_0x2E2;
    u8 _pad0x2E3[0x25];
    be<u8> field_0x308;
};

PAINTSPLASH_OFFSET(Class_0240FAC8, field_0x230, 0x230);
PAINTSPLASH_OFFSET(Class_0240FAC8, field_0x2CC, 0x2CC);
PAINTSPLASH_OFFSET(Class_0240FAC8, field_0x2E0, 0x2E0);
PAINTSPLASH_OFFSET(Class_0240FAC8, field_0x2E2, 0x2E2);
PAINTSPLASH_OFFSET(Class_0240FAC8, field_0x308, 0x308);
