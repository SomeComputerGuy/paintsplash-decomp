#pragma once
#include "paintsplash.h"

struct Class_021C30A0 {
    u8 _pad0x0[0x130];
    be<f32> field_0x130;
    u8 _pad0x134[0xAC];
    be<u32> field_0x1E0;
    u8 _pad0x1E4[0x29E4];
    be<u32> field_0x2BC8;
    u8 _pad0x2BCC[0x4];
    be<u32> field_0x2BD0;
    u8 _pad0x2BD4[0x48C];
    be<u32> field_0x3060;
    be<u32> field_0x3064;
};

PAINTSPLASH_OFFSET(Class_021C30A0, field_0x130, 0x130);
PAINTSPLASH_OFFSET(Class_021C30A0, field_0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Class_021C30A0, field_0x2BC8, 0x2BC8);
PAINTSPLASH_OFFSET(Class_021C30A0, field_0x2BD0, 0x2BD0);
PAINTSPLASH_OFFSET(Class_021C30A0, field_0x3060, 0x3060);
PAINTSPLASH_OFFSET(Class_021C30A0, field_0x3064, 0x3064);
