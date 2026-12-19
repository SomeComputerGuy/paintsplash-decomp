#pragma once
#include "paintsplash.h"

struct Class_1003F830 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    u8 _pad0x10[0x14];
    be<u32> field_0x24;
    be<u8> field_0x28;
    u8 _pad0x29[0x3];
    be<f32> field_0x2C;
    be<f32> field_0x30;
    be<u32> field_0x34;
};

PAINTSPLASH_OFFSET(Class_1003F830, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_1003F830, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_1003F830, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_1003F830, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_1003F830, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_1003F830, field_0x34, 0x34);
