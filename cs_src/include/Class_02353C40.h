#pragma once
#include "paintsplash.h"

struct Class_02353C40 {
    u8 _pad0x0[0x4C];
    be<f32> field_0x4C;
    u8 _pad0x50[0x5];
    be<u8> field_0x55;
    be<u8> field_0x56;
    u8 _pad0x57[0x69];
    be<u8> field_0xC0;
};

PAINTSPLASH_OFFSET(Class_02353C40, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_02353C40, field_0x55, 0x55);
PAINTSPLASH_OFFSET(Class_02353C40, field_0x56, 0x56);
PAINTSPLASH_OFFSET(Class_02353C40, field_0xC0, 0xC0);
