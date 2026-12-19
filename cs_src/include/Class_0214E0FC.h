#pragma once
#include "paintsplash.h"

struct Class_0214E0FC {
    u8 _pad0x0[0x2];
    be<u8> field_0x2;
    u8 _pad0x3[0x2E9];
    be<u32> field_0x2EC;
    be<u32> field_0x2F0;
    u8 _pad0x2F4[0x10];
    be<f32> field_0x304;
    be<f32> field_0x308;
    be<f32> field_0x30C;
};

PAINTSPLASH_OFFSET(Class_0214E0FC, field_0x2, 0x2);
PAINTSPLASH_OFFSET(Class_0214E0FC, field_0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(Class_0214E0FC, field_0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(Class_0214E0FC, field_0x304, 0x304);
PAINTSPLASH_OFFSET(Class_0214E0FC, field_0x308, 0x308);
PAINTSPLASH_OFFSET(Class_0214E0FC, field_0x30C, 0x30C);
