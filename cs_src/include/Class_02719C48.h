#pragma once
#include "paintsplash.h"

struct Class_02719C48 {
    u8 _pad0x0[0x414];
    be<u32> field_0x414;
    u8 _pad0x418[0x28];
    be<u32> field_0x440;
    be<u32> field_0x444;
    be<u32> field_0x448;
    be<u32> field_0x44C;
};

PAINTSPLASH_OFFSET(Class_02719C48, field_0x414, 0x414);
PAINTSPLASH_OFFSET(Class_02719C48, field_0x440, 0x440);
PAINTSPLASH_OFFSET(Class_02719C48, field_0x444, 0x444);
PAINTSPLASH_OFFSET(Class_02719C48, field_0x448, 0x448);
PAINTSPLASH_OFFSET(Class_02719C48, field_0x44C, 0x44C);
