#pragma once
#include "paintsplash.h"

struct Class_021B5B60 {
    u8 _pad0x0[0x1E4];
    be<f32> mSource0x1E4;
    u8 _pad0x1E8[0x4];
    be<f32> mDest0x1EC;
    u8 _pad0x1F0[0x10];
    be<u32> field_0x200;
    be<u32> mFlags0x204;
};

PAINTSPLASH_OFFSET(Class_021B5B60, mSource0x1E4, 0x1E4);
PAINTSPLASH_OFFSET(Class_021B5B60, mDest0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Class_021B5B60, field_0x200, 0x200);
PAINTSPLASH_OFFSET(Class_021B5B60, mFlags0x204, 0x204);
