#pragma once
#include "paintsplash.h"

struct Class_0211FF4C {
    u8 _pad0x0[0x20];
    be<u32> field_0x20;
    be<f32> field_0x24;
    be<f32> field_0x28;
    be<u8> field_0x2C;
    u8 _pad0x2D[0x3];
    be<f32> field_0x30;
};

PAINTSPLASH_OFFSET(Class_0211FF4C, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_0211FF4C, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_0211FF4C, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_0211FF4C, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_0211FF4C, field_0x30, 0x30);
