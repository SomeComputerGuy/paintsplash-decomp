#pragma once
#include "paintsplash.h"

struct Class_02608348 {
    u8 _pad0x0[0x108];
    be<u8> field_0x108;
    u8 _pad0x109[0x3];
    be<u32> field_0x10C;
    be<f32> field_0x110;
};

PAINTSPLASH_OFFSET(Class_02608348, field_0x108, 0x108);
PAINTSPLASH_OFFSET(Class_02608348, field_0x10C, 0x10C);
PAINTSPLASH_OFFSET(Class_02608348, field_0x110, 0x110);
