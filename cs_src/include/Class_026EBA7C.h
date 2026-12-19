#pragma once
#include "paintsplash.h"

struct Class_026EBA7C {
    u8 _pad0x0[0x80];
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
    be<u8> field_0x98;
};

PAINTSPLASH_OFFSET(Class_026EBA7C, field_0x80, 0x80);
PAINTSPLASH_OFFSET(Class_026EBA7C, field_0x80_f32, 0x80);
PAINTSPLASH_OFFSET(Class_026EBA7C, field_0x84, 0x84);
PAINTSPLASH_OFFSET(Class_026EBA7C, field_0x84_f32, 0x84);
PAINTSPLASH_OFFSET(Class_026EBA7C, field_0x88, 0x88);
PAINTSPLASH_OFFSET(Class_026EBA7C, field_0x88_f32, 0x88);
PAINTSPLASH_OFFSET(Class_026EBA7C, field_0x8C, 0x8C);
PAINTSPLASH_OFFSET(Class_026EBA7C, field_0x8C_f32, 0x8C);
PAINTSPLASH_OFFSET(Class_026EBA7C, field_0x90, 0x90);
PAINTSPLASH_OFFSET(Class_026EBA7C, field_0x90_f32, 0x90);
PAINTSPLASH_OFFSET(Class_026EBA7C, field_0x94, 0x94);
PAINTSPLASH_OFFSET(Class_026EBA7C, field_0x94_f32, 0x94);
PAINTSPLASH_OFFSET(Class_026EBA7C, field_0x98, 0x98);
