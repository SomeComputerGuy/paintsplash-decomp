#pragma once
#include "paintsplash.h"

struct Class_026E86C8 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    u8 _pad0x10[0x80];
    be<u32> field_0x90;
    be<u32> field_0x94;
    be<u32> field_0x98;
    be<u32> field_0x9C;
};

PAINTSPLASH_OFFSET(Class_026E86C8, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_026E86C8, field_0x90, 0x90);
PAINTSPLASH_OFFSET(Class_026E86C8, field_0x94, 0x94);
PAINTSPLASH_OFFSET(Class_026E86C8, field_0x98, 0x98);
PAINTSPLASH_OFFSET(Class_026E86C8, field_0x9C, 0x9C);
