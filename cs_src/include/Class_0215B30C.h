#pragma once
#include "paintsplash.h"

struct Class_0215B30C {
    u8 _pad0x0[0x530];
    be<u32> field_0x530;
    be<u32> field_0x534;
    u8 _pad0x538[0x14];
    be<u8> field_0x54C;
    u8 _pad0x54D[0x24F];
    be<u32> field_0x79C;
};

PAINTSPLASH_OFFSET(Class_0215B30C, field_0x530, 0x530);
PAINTSPLASH_OFFSET(Class_0215B30C, field_0x534, 0x534);
PAINTSPLASH_OFFSET(Class_0215B30C, field_0x54C, 0x54C);
PAINTSPLASH_OFFSET(Class_0215B30C, field_0x79C, 0x79C);
