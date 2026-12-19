#pragma once
#include "paintsplash.h"

struct Class_023AE810 {
    u8 _pad0x0[0xE0];
    be<u32> mPointer0xE0;
    u8 _pad0xE4[0x4C];
    be<u8> field_0x130;
    u8 _pad0x131[0x33];
    be<f32> field_0x164;
    be<f32> field_0x168;
    u8 _pad0x16C[0x10];
    be<u8> field_0x17C;
    u8 _pad0x17D[0x3];
    be<f32> field_0x180;
};

PAINTSPLASH_OFFSET(Class_023AE810, mPointer0xE0, 0xE0);
PAINTSPLASH_OFFSET(Class_023AE810, field_0x130, 0x130);
PAINTSPLASH_OFFSET(Class_023AE810, field_0x164, 0x164);
PAINTSPLASH_OFFSET(Class_023AE810, field_0x168, 0x168);
PAINTSPLASH_OFFSET(Class_023AE810, field_0x17C, 0x17C);
PAINTSPLASH_OFFSET(Class_023AE810, field_0x180, 0x180);
