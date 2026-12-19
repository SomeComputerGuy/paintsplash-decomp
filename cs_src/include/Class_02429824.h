#pragma once
#include "paintsplash.h"

struct Class_02429824 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<u32> field_0x8;
    u8 _pad0xC[0x18];
    be<u32> field_0x24;
    be<u32> field_0x28;
    u8 _pad0x2C[0x2C];
    be<u32> field_0x58;
    be<u32> field_0x5C;
    u8 _pad0x60[0x8];
    be<u32> field_0x68;
    be<u8> field_0x6C;
    u8 _pad0x6D[0x3];
    be<u32> field_0x70;
    u8 _pad0x74[0x1C];
    be<u32> field_0x90;
    be<u32> field_0x94;
    u8 _pad0x98[0x1C];
    be<u32> field_0xB4;
    u8 _pad0xB8[0x4];
    be<f32> field_0xBC;
    u8 _pad0xC0[0x68];
    be<u32> field_0x128;
    u8 _pad0x12C[0x4];
    be<u32> field_0x130;
    be<u32> field_0x134;
    be<u32> field_0x138;
    be<u32> field_0x13C;
    union {
        be<u32> field_0x140;
        be<f32> field_0x140_f32;
    };
    union {
        be<u32> field_0x144;
        be<f32> field_0x144_f32;
    };
    union {
        be<u32> field_0x148;
        be<f32> field_0x148_f32;
    };
    union {
        be<u32> field_0x14C;
        be<f32> field_0x14C_f32;
    };
    union {
        be<u32> field_0x150;
        be<f32> field_0x150_f32;
    };
    be<u32> field_0x154;
    be<u32> field_0x158;
    be<u32> field_0x15C;
    u8 _pad0x160[0x110];
    be<u8> field_0x270;
    be<u8> field_0x271;
    be<u8> field_0x272;
    be<u8> field_0x273;
    u8 _pad0x274[0x4];
    be<f32> field_0x278;
    be<f32> field_0x27C;
    be<u8> field_0x280;
    u8 _pad0x281[0x3];
    be<f32> field_0x284;
    be<f32> field_0x288;
};

PAINTSPLASH_OFFSET(Class_02429824, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02429824, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02429824, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_02429824, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_02429824, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_02429824, field_0x5C, 0x5C);
PAINTSPLASH_OFFSET(Class_02429824, field_0x68, 0x68);
PAINTSPLASH_OFFSET(Class_02429824, field_0x6C, 0x6C);
PAINTSPLASH_OFFSET(Class_02429824, field_0x70, 0x70);
PAINTSPLASH_OFFSET(Class_02429824, field_0x90, 0x90);
PAINTSPLASH_OFFSET(Class_02429824, field_0x94, 0x94);
PAINTSPLASH_OFFSET(Class_02429824, field_0xB4, 0xB4);
PAINTSPLASH_OFFSET(Class_02429824, field_0xBC, 0xBC);
PAINTSPLASH_OFFSET(Class_02429824, field_0x128, 0x128);
PAINTSPLASH_OFFSET(Class_02429824, field_0x130, 0x130);
PAINTSPLASH_OFFSET(Class_02429824, field_0x134, 0x134);
PAINTSPLASH_OFFSET(Class_02429824, field_0x138, 0x138);
PAINTSPLASH_OFFSET(Class_02429824, field_0x13C, 0x13C);
PAINTSPLASH_OFFSET(Class_02429824, field_0x140, 0x140);
PAINTSPLASH_OFFSET(Class_02429824, field_0x140_f32, 0x140);
PAINTSPLASH_OFFSET(Class_02429824, field_0x144, 0x144);
PAINTSPLASH_OFFSET(Class_02429824, field_0x144_f32, 0x144);
PAINTSPLASH_OFFSET(Class_02429824, field_0x148, 0x148);
PAINTSPLASH_OFFSET(Class_02429824, field_0x148_f32, 0x148);
PAINTSPLASH_OFFSET(Class_02429824, field_0x14C, 0x14C);
PAINTSPLASH_OFFSET(Class_02429824, field_0x14C_f32, 0x14C);
PAINTSPLASH_OFFSET(Class_02429824, field_0x150, 0x150);
PAINTSPLASH_OFFSET(Class_02429824, field_0x150_f32, 0x150);
PAINTSPLASH_OFFSET(Class_02429824, field_0x154, 0x154);
PAINTSPLASH_OFFSET(Class_02429824, field_0x158, 0x158);
PAINTSPLASH_OFFSET(Class_02429824, field_0x15C, 0x15C);
PAINTSPLASH_OFFSET(Class_02429824, field_0x270, 0x270);
PAINTSPLASH_OFFSET(Class_02429824, field_0x271, 0x271);
PAINTSPLASH_OFFSET(Class_02429824, field_0x272, 0x272);
PAINTSPLASH_OFFSET(Class_02429824, field_0x273, 0x273);
PAINTSPLASH_OFFSET(Class_02429824, field_0x278, 0x278);
PAINTSPLASH_OFFSET(Class_02429824, field_0x27C, 0x27C);
PAINTSPLASH_OFFSET(Class_02429824, field_0x280, 0x280);
PAINTSPLASH_OFFSET(Class_02429824, field_0x284, 0x284);
PAINTSPLASH_OFFSET(Class_02429824, field_0x288, 0x288);
