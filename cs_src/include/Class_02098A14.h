#pragma once
#include "paintsplash.h"

struct Class_02098A14 {
    u8 _pad0x0[0x30];
    be<u32> field_0x30;
    be<u32> field_0x34;
    be<u32> field_0x38;
    be<u8> field_0x3C;
    u8 _pad0x3D[0x23];
    be<u32> field_0x60;
    u8 _pad0x64[0x30];
    be<u32> field_0x94;
};

PAINTSPLASH_OFFSET(Class_02098A14, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_02098A14, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_02098A14, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_02098A14, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_02098A14, field_0x60, 0x60);
PAINTSPLASH_OFFSET(Class_02098A14, field_0x94, 0x94);
