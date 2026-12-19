#pragma once
#include "paintsplash.h"

struct Class_0214DE7C {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    be<u8> field_0x2;
    u8 _pad0x3[0x1];
    be<u32> field_0x4;
    u8 _pad0x8[0x2E4];
    be<u32> field_0x2EC;
    u8 _pad0x2F0[0x4];
    be<f32> field_0x2F4;
    be<u32> field_0x2F8;
};

PAINTSPLASH_OFFSET(Class_0214DE7C, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0214DE7C, field_0x2, 0x2);
PAINTSPLASH_OFFSET(Class_0214DE7C, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0214DE7C, field_0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(Class_0214DE7C, field_0x2F4, 0x2F4);
PAINTSPLASH_OFFSET(Class_0214DE7C, field_0x2F8, 0x2F8);
