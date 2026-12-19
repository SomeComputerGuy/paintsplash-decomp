#pragma once
#include "paintsplash.h"

struct Class_022634A0 {
    u8 _pad0x0[0x354];
    be<f32> field_0x354;
    u8 _pad0x358[0x1F2];
    be<u8> field_0x54A;
    u8 _pad0x54B[0x1];
    be<u8> field_0x54C;
};

PAINTSPLASH_OFFSET(Class_022634A0, field_0x354, 0x354);
PAINTSPLASH_OFFSET(Class_022634A0, field_0x54A, 0x54A);
PAINTSPLASH_OFFSET(Class_022634A0, field_0x54C, 0x54C);
