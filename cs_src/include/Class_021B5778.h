#pragma once
#include "paintsplash.h"

struct Class_021B5778 {
    u8 _pad0x0[0x120];
    be<u32> field_0x120;
    u8 _pad0x124[0xBC];
    be<u32> field_0x1E0;
    u8 _pad0x1E4[0x8];
    be<f32> field_0x1EC;
    u8 _pad0x1F0[0x14];
    be<u32> field_0x204;
    u8 _pad0x208[0x2CA0];
    be<u8> field_0x2EA8;
    u8 _pad0x2EA9[0x55F];
    be<u32> field_0x3408;
    u8 _pad0x340C[0x8];
    be<u32> field_0x3414;
};

PAINTSPLASH_OFFSET(Class_021B5778, field_0x120, 0x120);
PAINTSPLASH_OFFSET(Class_021B5778, field_0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Class_021B5778, field_0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Class_021B5778, field_0x204, 0x204);
PAINTSPLASH_OFFSET(Class_021B5778, field_0x2EA8, 0x2EA8);
PAINTSPLASH_OFFSET(Class_021B5778, field_0x3408, 0x3408);
PAINTSPLASH_OFFSET(Class_021B5778, field_0x3414, 0x3414);
