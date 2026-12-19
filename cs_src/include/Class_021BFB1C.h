#pragma once
#include "paintsplash.h"

struct Class_021BFB1C {
    u8 _pad0x0[0x2BCC];
    be<u32> field_0x2BCC;
    u8 _pad0x2BD0[0x54];
    be<f32> field_0x2C24;
    be<f32> field_0x2C28;
    be<f32> field_0x2C2C;
};

PAINTSPLASH_OFFSET(Class_021BFB1C, field_0x2BCC, 0x2BCC);
PAINTSPLASH_OFFSET(Class_021BFB1C, field_0x2C24, 0x2C24);
PAINTSPLASH_OFFSET(Class_021BFB1C, field_0x2C28, 0x2C28);
PAINTSPLASH_OFFSET(Class_021BFB1C, field_0x2C2C, 0x2C2C);
