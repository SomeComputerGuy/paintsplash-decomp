#pragma once
#include "paintsplash.h"

struct Class_025A4DB4 {
    u8 _pad0x0[0x31];
    be<u8> field_0x31;
    u8 _pad0x32[0x2];
    be<f32> field_0x34;
    be<f32> field_0x38;
    be<f32> field_0x3C;
    u8 _pad0x40[0xC];
    be<u8> field_0x4C;
};

PAINTSPLASH_OFFSET(Class_025A4DB4, field_0x31, 0x31);
PAINTSPLASH_OFFSET(Class_025A4DB4, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_025A4DB4, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_025A4DB4, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_025A4DB4, field_0x4C, 0x4C);
