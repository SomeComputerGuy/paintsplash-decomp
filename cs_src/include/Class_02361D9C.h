#pragma once
#include "paintsplash.h"

struct Class_02361D9C {
    u8 _pad0x0[0xC];
    be<u32> mFirst0xC;
    be<u32> mFirst0x10;
    be<u32> mFirst0x14;
    u8 _pad0x18[0x2C];
    be<f32> mFirst0x44;
    be<f32> mFirst0x48;
    be<f32> mFirst0x4C;
    union {
        be<f32> mSecond0x50;
        be<u32> mSecond0x50_u32;
    };
    union {
        be<f32> mSecond0x54;
        be<u32> mSecond0x54_u32;
    };
    union {
        be<f32> mSecond0x58;
        be<u32> mSecond0x58_u32;
    };
    be<f32> mScale0x5C;
};

PAINTSPLASH_OFFSET(Class_02361D9C, mFirst0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02361D9C, mFirst0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02361D9C, mFirst0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02361D9C, mFirst0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02361D9C, mFirst0x48, 0x48);
PAINTSPLASH_OFFSET(Class_02361D9C, mFirst0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_02361D9C, mSecond0x50, 0x50);
PAINTSPLASH_OFFSET(Class_02361D9C, mSecond0x50_u32, 0x50);
PAINTSPLASH_OFFSET(Class_02361D9C, mSecond0x54, 0x54);
PAINTSPLASH_OFFSET(Class_02361D9C, mSecond0x54_u32, 0x54);
PAINTSPLASH_OFFSET(Class_02361D9C, mSecond0x58, 0x58);
PAINTSPLASH_OFFSET(Class_02361D9C, mSecond0x58_u32, 0x58);
PAINTSPLASH_OFFSET(Class_02361D9C, mScale0x5C, 0x5C);
