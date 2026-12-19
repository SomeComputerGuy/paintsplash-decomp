#pragma once
#include "paintsplash.h"

struct Class_022AD438 {
    u8 _pad0x0[0xC];
    be<u8> field_0xC;
    u8 _pad0xD[0x3];
    be<f32> field_0x10;
    be<u32> field_0x14;
    u8 _pad0x18[0x28];
    be<u32> field_0x40;
};

PAINTSPLASH_OFFSET(Class_022AD438, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_022AD438, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_022AD438, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_022AD438, field_0x40, 0x40);
