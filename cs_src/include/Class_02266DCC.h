#pragma once
#include "paintsplash.h"

struct Class_02266DCC {
    u8 _pad0x0[0x524];
    be<u32> field_0x524;
    u8 _pad0x528[0x10];
    be<u32> field_0x538;
    u8 _pad0x53C[0x368];
    be<u32> field_0x8A4;
};

PAINTSPLASH_OFFSET(Class_02266DCC, field_0x524, 0x524);
PAINTSPLASH_OFFSET(Class_02266DCC, field_0x538, 0x538);
PAINTSPLASH_OFFSET(Class_02266DCC, field_0x8A4, 0x8A4);
