#pragma once
#include "paintsplash.h"

struct Class_022A07E0 {
    u8 _pad0x0[0x19];
    be<u8> field_0x19;
    u8 _pad0x1A[0x6];
    be<f32> field_0x20;
    u8 _pad0x24[0x20];
    be<f32> field_0x44;
};

PAINTSPLASH_OFFSET(Class_022A07E0, field_0x19, 0x19);
PAINTSPLASH_OFFSET(Class_022A07E0, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_022A07E0, field_0x44, 0x44);
