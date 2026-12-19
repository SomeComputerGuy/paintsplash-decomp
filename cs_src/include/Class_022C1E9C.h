#pragma once
#include "paintsplash.h"

struct Class_022C1E9C {
    u8 _pad0x0[0x350];
    be<f32> field_0x350;
    u8 _pad0x354[0x63C];
    be<f32> field_0x990;
    u8 _pad0x994[0x4];
    be<f32> field_0x998;
    be<f32> field_0x99C;
    u8 _pad0x9A0[0x4];
    be<u32> field_0x9A4;
};

PAINTSPLASH_OFFSET(Class_022C1E9C, field_0x350, 0x350);
PAINTSPLASH_OFFSET(Class_022C1E9C, field_0x990, 0x990);
PAINTSPLASH_OFFSET(Class_022C1E9C, field_0x998, 0x998);
PAINTSPLASH_OFFSET(Class_022C1E9C, field_0x99C, 0x99C);
PAINTSPLASH_OFFSET(Class_022C1E9C, field_0x9A4, 0x9A4);
