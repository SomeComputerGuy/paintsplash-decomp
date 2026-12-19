#pragma once
#include "paintsplash.h"

struct Class_025ECCDC {
    u8 _pad0x0[0x4C4];
    be<f32> field_0x4C4;
    be<u16> field_0x4C8;
    be<u16> field_0x4CA;
};

PAINTSPLASH_OFFSET(Class_025ECCDC, field_0x4C4, 0x4C4);
PAINTSPLASH_OFFSET(Class_025ECCDC, field_0x4C8, 0x4C8);
PAINTSPLASH_OFFSET(Class_025ECCDC, field_0x4CA, 0x4CA);
