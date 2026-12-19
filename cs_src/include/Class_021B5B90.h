#pragma once
#include "paintsplash.h"

struct Class_021B5B90 {
    u8 _pad0x0[0x1E4];
    be<f32> field_0x1E4;
    u8 _pad0x1E8[0x4];
    be<f32> field_0x1EC;
    u8 _pad0x1F0[0x10];
    be<u32> field_0x200;
    be<u32> field_0x204;
};

PAINTSPLASH_OFFSET(Class_021B5B90, field_0x1E4, 0x1E4);
PAINTSPLASH_OFFSET(Class_021B5B90, field_0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Class_021B5B90, field_0x200, 0x200);
PAINTSPLASH_OFFSET(Class_021B5B90, field_0x204, 0x204);
