#pragma once
#include "paintsplash.h"

struct Class_026F8158 {
    u8 _pad0x0[0xE8];
    be<u8> field_0xE8;
    u8 _pad0xE9[0x27];
    be<f32> field_0x110;
    be<f32> field_0x114;
    u8 _pad0x118[0x4];
    be<u32> field_0x11C;
    be<f32> mOrigin;
    be<f32> mTarget;
    be<u32> mFrames;
    be<u32> mCounter;
    u8 _pad0x130[0x4];
    be<f32> field_0x134;
    be<f32> field_0x138;
};

PAINTSPLASH_OFFSET(Class_026F8158, field_0xE8, 0xE8);
PAINTSPLASH_OFFSET(Class_026F8158, field_0x110, 0x110);
PAINTSPLASH_OFFSET(Class_026F8158, field_0x114, 0x114);
PAINTSPLASH_OFFSET(Class_026F8158, field_0x11C, 0x11C);
PAINTSPLASH_OFFSET(Class_026F8158, mOrigin, 0x120);
PAINTSPLASH_OFFSET(Class_026F8158, mTarget, 0x124);
PAINTSPLASH_OFFSET(Class_026F8158, mFrames, 0x128);
PAINTSPLASH_OFFSET(Class_026F8158, mCounter, 0x12C);
PAINTSPLASH_OFFSET(Class_026F8158, field_0x134, 0x134);
PAINTSPLASH_OFFSET(Class_026F8158, field_0x138, 0x138);
