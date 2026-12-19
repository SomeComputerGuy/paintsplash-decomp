#pragma once
#include "paintsplash.h"

struct Class_021B25E8 {
    u8 _pad0x0[0x130];
    be<f32> field_0x130;
    u8 _pad0x134[0xAC];
    be<u32> field_0x1E0;
    u8 _pad0x1E4[0x1C];
    be<u32> field_0x200;
    be<u32> field_0x204;
    u8 _pad0x208[0x2F30];
    be<u8> field_0x3138;
    u8 _pad0x3139[0xFF];
    be<u32> mPairFirst0x3238;
    be<u32> mPairSecond0x323C;
    u8 _pad0x3240[0x120];
    be<u32> field_0x3360;
    u8 _pad0x3364[0xA0];
    be<u32> field_0x3404;
    u8 _pad0x3408[0xC];
    be<u32> mCount0x3414;
};

PAINTSPLASH_OFFSET(Class_021B25E8, field_0x130, 0x130);
PAINTSPLASH_OFFSET(Class_021B25E8, field_0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Class_021B25E8, field_0x200, 0x200);
PAINTSPLASH_OFFSET(Class_021B25E8, field_0x204, 0x204);
PAINTSPLASH_OFFSET(Class_021B25E8, field_0x3138, 0x3138);
PAINTSPLASH_OFFSET(Class_021B25E8, mPairFirst0x3238, 0x3238);
PAINTSPLASH_OFFSET(Class_021B25E8, mPairSecond0x323C, 0x323C);
PAINTSPLASH_OFFSET(Class_021B25E8, field_0x3360, 0x3360);
PAINTSPLASH_OFFSET(Class_021B25E8, field_0x3404, 0x3404);
PAINTSPLASH_OFFSET(Class_021B25E8, mCount0x3414, 0x3414);
