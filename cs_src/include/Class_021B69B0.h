#pragma once
#include "paintsplash.h"

struct Class_021B69B0 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x44];
    be<f32> field_0x4C;
    u8 _pad0x50[0x1B4];
    be<u32> field_0x204;
    u8 _pad0x208[0x2958];
    be<u32> field_0x2B60;
    be<u32> field_0x2B64;
    u8 _pad0x2B68[0x6F8];
    be<f32> field_0x3260;
    be<f32> field_0x3264;
    be<f32> field_0x3268;
};

PAINTSPLASH_OFFSET(Class_021B69B0, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_021B69B0, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_021B69B0, field_0x204, 0x204);
PAINTSPLASH_OFFSET(Class_021B69B0, field_0x2B60, 0x2B60);
PAINTSPLASH_OFFSET(Class_021B69B0, field_0x2B64, 0x2B64);
PAINTSPLASH_OFFSET(Class_021B69B0, field_0x3260, 0x3260);
PAINTSPLASH_OFFSET(Class_021B69B0, field_0x3264, 0x3264);
PAINTSPLASH_OFFSET(Class_021B69B0, field_0x3268, 0x3268);
