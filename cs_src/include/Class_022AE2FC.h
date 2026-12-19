#pragma once
#include "paintsplash.h"

struct Class_022AE2FC {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    u8 _pad0x14[0x8];
    be<f32> field_0x1C;
    u8 _pad0x20[0x3C];
    be<u32> field_0x5C;
};

PAINTSPLASH_OFFSET(Class_022AE2FC, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_022AE2FC, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_022AE2FC, field_0x5C, 0x5C);
