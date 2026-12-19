#pragma once
#include "paintsplash.h"

struct Class_021A1D5C {
    be<u8> field_0x0;
    u8 _pad0x1[0x9];
    be<u8> field_0xA;
    u8 _pad0xB[0x1];
    be<f32> field_0xC;
    be<f32> field_0x10;
    u8 _pad0x14[0x94];
    be<u32> field_0xA8;
};

PAINTSPLASH_OFFSET(Class_021A1D5C, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_021A1D5C, field_0xA, 0xA);
PAINTSPLASH_OFFSET(Class_021A1D5C, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_021A1D5C, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_021A1D5C, field_0xA8, 0xA8);
