#pragma once
#include "paintsplash.h"

struct Class_025E8E4C {
    u8 _pad0x0[0xAC];
    be<u32> field_0xAC;
    u8 _pad0xB0[0x2];
    be<u8> field_0xB2;
    u8 _pad0xB3[0x41];
    be<f32> field_0xF4;
    be<u32> field_0xF8;
    be<u32> field_0xFC;
    be<u8> field_0x100;
};

PAINTSPLASH_OFFSET(Class_025E8E4C, field_0xAC, 0xAC);
PAINTSPLASH_OFFSET(Class_025E8E4C, field_0xB2, 0xB2);
PAINTSPLASH_OFFSET(Class_025E8E4C, field_0xF4, 0xF4);
PAINTSPLASH_OFFSET(Class_025E8E4C, field_0xF8, 0xF8);
PAINTSPLASH_OFFSET(Class_025E8E4C, field_0xFC, 0xFC);
PAINTSPLASH_OFFSET(Class_025E8E4C, field_0x100, 0x100);
