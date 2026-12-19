#pragma once
#include "paintsplash.h"

struct Class_0215CF28 {
    u8 _pad0x0[0x1E8];
    be<u32> field_0x1E8;
    u8 _pad0x1EC[0x84];
    be<u32> field_0x270;
    u8 _pad0x274[0x4];
    union {
        be<u32> field_0x278;
        be<f32> field_0x278_f32;
    };
    union {
        be<u32> field_0x27C;
        be<f32> field_0x27C_f32;
    };
    u8 _pad0x280[0x4];
    be<u32> field_0x284;
    u8 _pad0x288[0x10];
    be<u32> field_0x298;
    be<u32> field_0x29C;
    u8 _pad0x2A0[0x758];
    be<f32> field_0x9F8;
    u8 _pad0x9FC[0x18];
    be<u32> field_0xA14;
};

PAINTSPLASH_OFFSET(Class_0215CF28, field_0x1E8, 0x1E8);
PAINTSPLASH_OFFSET(Class_0215CF28, field_0x270, 0x270);
PAINTSPLASH_OFFSET(Class_0215CF28, field_0x278, 0x278);
PAINTSPLASH_OFFSET(Class_0215CF28, field_0x278_f32, 0x278);
PAINTSPLASH_OFFSET(Class_0215CF28, field_0x27C, 0x27C);
PAINTSPLASH_OFFSET(Class_0215CF28, field_0x27C_f32, 0x27C);
PAINTSPLASH_OFFSET(Class_0215CF28, field_0x284, 0x284);
PAINTSPLASH_OFFSET(Class_0215CF28, field_0x298, 0x298);
PAINTSPLASH_OFFSET(Class_0215CF28, field_0x29C, 0x29C);
PAINTSPLASH_OFFSET(Class_0215CF28, field_0x9F8, 0x9F8);
PAINTSPLASH_OFFSET(Class_0215CF28, field_0xA14, 0xA14);
