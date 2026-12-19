#pragma once
#include "paintsplash.h"

struct Class_021BFB30 {
    u8 _pad0x0[0x2BCC];
    be<u32> field_0x2BCC;
    u8 _pad0x2BD0[0x60];
    be<f32> field_0x2C30;
    be<f32> field_0x2C34;
    be<f32> field_0x2C38;
};

PAINTSPLASH_OFFSET(Class_021BFB30, field_0x2BCC, 0x2BCC);
PAINTSPLASH_OFFSET(Class_021BFB30, field_0x2C30, 0x2C30);
PAINTSPLASH_OFFSET(Class_021BFB30, field_0x2C34, 0x2C34);
PAINTSPLASH_OFFSET(Class_021BFB30, field_0x2C38, 0x2C38);
