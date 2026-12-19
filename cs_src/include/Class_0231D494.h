#pragma once
#include "paintsplash.h"

struct Class_0231D494 {
    u8 _pad0x0[0x520];
    be<u32> mFlags0x520;
    u8 _pad0x524[0x490];
    be<f32> field_0x9B4;
};

PAINTSPLASH_OFFSET(Class_0231D494, mFlags0x520, 0x520);
PAINTSPLASH_OFFSET(Class_0231D494, field_0x9B4, 0x9B4);
