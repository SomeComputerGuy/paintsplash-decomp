#pragma once
#include "paintsplash.h"

struct Class_1003B008 {
    u8 _pad0x0[0x8];
    be<u8> field_0x8;
    u8 _pad0x9[0x27];
    be<u32> field_0x30;
    be<u32> field_0x34;
    be<u32> field_0x38;
    be<u32> field_0x3C;
    be<u32> field_0x40;
    u8 _pad0x44[0xC];
    be<u32> field_0x50;
    be<u32> field_0x54;
    be<u32> field_0x58;
    be<u32> field_0x5C;
    u8 _pad0x60[0x10];
    be<f32> field_0x70;
    be<f32> field_0x74;
    union {
        be<u32> field_0x78;
        be<f32> field_0x78_f32;
    };
    union {
        be<u32> field_0x7C;
        be<f32> field_0x7C_f32;
    };
    union {
        be<u32> field_0x80;
        be<f32> field_0x80_f32;
    };
    union {
        be<u32> field_0x84;
        be<f32> field_0x84_f32;
    };
    union {
        be<u32> field_0x88;
        be<f32> field_0x88_f32;
    };
    union {
        be<u32> field_0x8C;
        be<f32> field_0x8C_f32;
    };
    union {
        be<u32> field_0x90;
        be<f32> field_0x90_f32;
    };
    union {
        be<u32> field_0x94;
        be<f32> field_0x94_f32;
    };
    union {
        be<u32> field_0x98;
        be<f32> field_0x98_f32;
    };
    union {
        be<u32> field_0x9C;
        be<f32> field_0x9C_f32;
    };
    union {
        be<u32> field_0xA0;
        be<f32> field_0xA0_f32;
    };
    union {
        be<u32> field_0xA4;
        be<f32> field_0xA4_f32;
    };
    be<u8> field_0xA8;
    u8 _pad0xA9[0x3];
    union {
        be<u32> field_0xAC;
        be<f32> field_0xAC_f32;
    };
    be<f32> field_0xB0;
};

PAINTSPLASH_OFFSET(Class_1003B008, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x54, 0x54);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x5C, 0x5C);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x70, 0x70);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x74, 0x74);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x78, 0x78);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x78_f32, 0x78);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x7C, 0x7C);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x7C_f32, 0x7C);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x80, 0x80);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x80_f32, 0x80);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x84, 0x84);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x84_f32, 0x84);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x88, 0x88);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x88_f32, 0x88);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x8C, 0x8C);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x8C_f32, 0x8C);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x90, 0x90);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x90_f32, 0x90);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x94, 0x94);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x94_f32, 0x94);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x98, 0x98);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x98_f32, 0x98);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x9C, 0x9C);
PAINTSPLASH_OFFSET(Class_1003B008, field_0x9C_f32, 0x9C);
PAINTSPLASH_OFFSET(Class_1003B008, field_0xA0, 0xA0);
PAINTSPLASH_OFFSET(Class_1003B008, field_0xA0_f32, 0xA0);
PAINTSPLASH_OFFSET(Class_1003B008, field_0xA4, 0xA4);
PAINTSPLASH_OFFSET(Class_1003B008, field_0xA4_f32, 0xA4);
PAINTSPLASH_OFFSET(Class_1003B008, field_0xA8, 0xA8);
PAINTSPLASH_OFFSET(Class_1003B008, field_0xAC, 0xAC);
PAINTSPLASH_OFFSET(Class_1003B008, field_0xAC_f32, 0xAC);
PAINTSPLASH_OFFSET(Class_1003B008, field_0xB0, 0xB0);
