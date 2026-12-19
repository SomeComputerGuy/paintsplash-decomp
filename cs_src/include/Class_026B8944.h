#pragma once
#include "paintsplash.h"

struct Class_026B8944 {
    u8 _pad0x0[0x68];
    be<f32> field_0x68;
    u8 _pad0x6C[0x4];
    be<f32> mFirst0x70;
    be<f32> mSecond0x74;
    be<f32> field_0x78;
    be<f32> field_0x7C;
    be<f32> field_0x80;
    u8 _pad0x84[0x14];
    be<f32> field_0x98;
    be<f32> mScale0x9C;
    be<f32> mScale0xA0;
    u8 _pad0xA4[0x8C];
    be<u32> field_0x130;
};

PAINTSPLASH_OFFSET(Class_026B8944, field_0x68, 0x68);
PAINTSPLASH_OFFSET(Class_026B8944, mFirst0x70, 0x70);
PAINTSPLASH_OFFSET(Class_026B8944, mSecond0x74, 0x74);
PAINTSPLASH_OFFSET(Class_026B8944, field_0x78, 0x78);
PAINTSPLASH_OFFSET(Class_026B8944, field_0x7C, 0x7C);
PAINTSPLASH_OFFSET(Class_026B8944, field_0x80, 0x80);
PAINTSPLASH_OFFSET(Class_026B8944, field_0x98, 0x98);
PAINTSPLASH_OFFSET(Class_026B8944, mScale0x9C, 0x9C);
PAINTSPLASH_OFFSET(Class_026B8944, mScale0xA0, 0xA0);
PAINTSPLASH_OFFSET(Class_026B8944, field_0x130, 0x130);
