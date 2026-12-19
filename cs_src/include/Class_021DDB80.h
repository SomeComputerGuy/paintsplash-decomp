#pragma once
#include "paintsplash.h"

struct Class_021DDB80 {
    u8 _pad0x0[0x48];
    be<u32> field_0x48;
    u8 _pad0x4C[0x4];
    be<u32> field_0x50;
    u8 _pad0x54[0xC];
    union {
        be<f32> field_0x60_f32;
        be<u32> mFirstX0x60;
    };
    union {
        be<f32> field_0x64_f32;
        be<u32> mFirstY0x64;
    };
    union {
        be<f32> field_0x68_f32;
        be<u32> mFirstZ0x68;
    };
    union {
        be<f32> field_0x6C_f32;
        be<u32> mSecondX0x6C;
    };
    union {
        be<f32> field_0x70_f32;
        be<u32> mSecondY0x70;
    };
    union {
        be<f32> field_0x74_f32;
        be<u32> mSecondZ0x74;
    };
    u8 _pad0x78[0x28];
    be<f32> field_0xA0;
    be<f32> field_0xA4;
    be<f32> field_0xA8;
    be<f32> field_0xAC;
    be<f32> field_0xB0;
    be<f32> field_0xB4;
};

PAINTSPLASH_OFFSET(Class_021DDB80, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_021DDB80, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_021DDB80, field_0x60_f32, 0x60);
PAINTSPLASH_OFFSET(Class_021DDB80, mFirstX0x60, 0x60);
PAINTSPLASH_OFFSET(Class_021DDB80, field_0x64_f32, 0x64);
PAINTSPLASH_OFFSET(Class_021DDB80, mFirstY0x64, 0x64);
PAINTSPLASH_OFFSET(Class_021DDB80, field_0x68_f32, 0x68);
PAINTSPLASH_OFFSET(Class_021DDB80, mFirstZ0x68, 0x68);
PAINTSPLASH_OFFSET(Class_021DDB80, field_0x6C_f32, 0x6C);
PAINTSPLASH_OFFSET(Class_021DDB80, mSecondX0x6C, 0x6C);
PAINTSPLASH_OFFSET(Class_021DDB80, field_0x70_f32, 0x70);
PAINTSPLASH_OFFSET(Class_021DDB80, mSecondY0x70, 0x70);
PAINTSPLASH_OFFSET(Class_021DDB80, field_0x74_f32, 0x74);
PAINTSPLASH_OFFSET(Class_021DDB80, mSecondZ0x74, 0x74);
PAINTSPLASH_OFFSET(Class_021DDB80, field_0xA0, 0xA0);
PAINTSPLASH_OFFSET(Class_021DDB80, field_0xA4, 0xA4);
PAINTSPLASH_OFFSET(Class_021DDB80, field_0xA8, 0xA8);
PAINTSPLASH_OFFSET(Class_021DDB80, field_0xAC, 0xAC);
PAINTSPLASH_OFFSET(Class_021DDB80, field_0xB0, 0xB0);
PAINTSPLASH_OFFSET(Class_021DDB80, field_0xB4, 0xB4);
