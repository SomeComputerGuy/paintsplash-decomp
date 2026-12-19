#pragma once
#include "paintsplash.h"

struct Class_021B5890 {
    u8 _pad0x0[0x1E4];
    be<f32> field_0x1E4;
    u8 _pad0x1E8[0x4];
    be<f32> field_0x1EC;
    u8 _pad0x1F0[0x14];
    be<u32> mFlags0x204;
};

PAINTSPLASH_OFFSET(Class_021B5890, field_0x1E4, 0x1E4);
PAINTSPLASH_OFFSET(Class_021B5890, field_0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Class_021B5890, mFlags0x204, 0x204);
