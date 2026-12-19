#pragma once
#include "paintsplash.h"

struct Class_0215B3A0 {
    u8 _pad0x0[0x318];
    be<u32> field_0x318;
    u8 _pad0x31C[0x214];
    be<u32> field_0x530;
    be<u32> field_0x534;
    u8 _pad0x538[0x264];
    be<u32> field_0x79C;
};

PAINTSPLASH_OFFSET(Class_0215B3A0, field_0x318, 0x318);
PAINTSPLASH_OFFSET(Class_0215B3A0, field_0x530, 0x530);
PAINTSPLASH_OFFSET(Class_0215B3A0, field_0x534, 0x534);
PAINTSPLASH_OFFSET(Class_0215B3A0, field_0x79C, 0x79C);
