#pragma once
#include "paintsplash.h"

struct Class_021618B0 {
    u8 _pad0x0[0x2];
    be<u8> field_0x2;
    u8 _pad0x3[0x1];
    be<u32> field_0x4;
    u8 _pad0x8[0x10];
    be<u32> field_0x18;
    u8 _pad0x1C[0x4];
    be<u32> field_0x20;
    u8 _pad0x24[0x4];
    be<u32> field_0x28;
    be<u32> field_0x2C;
    u8 _pad0x30[0x8];
    be<u32> field_0x38;
    u8 _pad0x3C[0x8];
    be<u32> field_0x44;
    u8 _pad0x48[0x5780];
    union {
        be<u32> field_0x57C8;
        struct {
            u8 _pad0x57C8_field_0x57CB[0x3];
            be<u8> field_0x57CB;
        };
    };
    be<u32> field_0x57CC;
    u8 _pad0x57D0[0x10];
    be<f32> field_0x57E0;
    be<f32> field_0x57E4;
    be<f32> field_0x57E8;
};

PAINTSPLASH_OFFSET(Class_021618B0, field_0x2, 0x2);
PAINTSPLASH_OFFSET(Class_021618B0, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_021618B0, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_021618B0, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_021618B0, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_021618B0, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_021618B0, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_021618B0, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_021618B0, field_0x57C8, 0x57C8);
PAINTSPLASH_OFFSET(Class_021618B0, field_0x57CB, 0x57CB);
PAINTSPLASH_OFFSET(Class_021618B0, field_0x57CC, 0x57CC);
PAINTSPLASH_OFFSET(Class_021618B0, field_0x57E0, 0x57E0);
PAINTSPLASH_OFFSET(Class_021618B0, field_0x57E4, 0x57E4);
PAINTSPLASH_OFFSET(Class_021618B0, field_0x57E8, 0x57E8);
