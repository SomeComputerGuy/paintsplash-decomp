#pragma once
#include "paintsplash.h"

struct Class_1008E038 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    be<u32> field_0xC;
    u8 _pad0x10[0x30];
    be<u32> field_0x40;
    be<u32> field_0x44;
    u8 _pad0x48[0xC0];
    union {
        be<u32> field_0x108;
        be<f32> field_0x108_f32;
    };
    union {
        be<u32> field_0x10C;
        be<f32> field_0x10C_f32;
    };
    union {
        be<u32> field_0x110;
        be<f32> field_0x110_f32;
    };
    union {
        be<u32> field_0x114;
        be<f32> field_0x114_f32;
    };
    union {
        be<u32> field_0x118;
        be<f32> field_0x118_f32;
    };
    be<u32> field_0x11C;
    be<f32> field_0x120;
    be<f32> field_0x124;
    be<u32> field_0x128;
    be<u8> field_0x12C;
    be<u8> field_0x12D;
    u8 _pad0x12E[0x16];
    be<u32> field_0x144;
    be<u32> field_0x148;
    be<u32> field_0x14C;
};

PAINTSPLASH_OFFSET(Class_1008E038, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_1008E038, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x108, 0x108);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x108_f32, 0x108);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x10C, 0x10C);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x10C_f32, 0x10C);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x110, 0x110);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x110_f32, 0x110);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x114, 0x114);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x114_f32, 0x114);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x118, 0x118);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x118_f32, 0x118);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x11C, 0x11C);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x120, 0x120);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x124, 0x124);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x128, 0x128);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x12C, 0x12C);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x12D, 0x12D);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x144, 0x144);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x148, 0x148);
PAINTSPLASH_OFFSET(Class_1008E038, field_0x14C, 0x14C);
