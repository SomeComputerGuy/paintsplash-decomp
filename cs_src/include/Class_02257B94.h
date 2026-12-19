#pragma once
#include "paintsplash.h"

struct Class_02257B94 {
    u8 _pad0x0[0x3C5];
    be<u8> field_0x3C5;
    u8 _pad0x3C6[0x83];
    be<u8> field_0x449;
    u8 _pad0x44A[0x3E];
    be<u8> field_0x488;
    u8 _pad0x489[0x3];
    be<f32> field_0x48C;
    be<u32> field_0x490;
    u8 _pad0x494[0x4C];
    be<f32> field_0x4E0;
};

PAINTSPLASH_OFFSET(Class_02257B94, field_0x3C5, 0x3C5);
PAINTSPLASH_OFFSET(Class_02257B94, field_0x449, 0x449);
PAINTSPLASH_OFFSET(Class_02257B94, field_0x488, 0x488);
PAINTSPLASH_OFFSET(Class_02257B94, field_0x48C, 0x48C);
PAINTSPLASH_OFFSET(Class_02257B94, field_0x490, 0x490);
PAINTSPLASH_OFFSET(Class_02257B94, field_0x4E0, 0x4E0);
