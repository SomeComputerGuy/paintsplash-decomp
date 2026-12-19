#pragma once
#include "paintsplash.h"

struct Class_0217AD38 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x17];
    be<u8> field_0x19;
    u8 _pad0x1A[0x23A];
    be<u32> field_0x254;
};

PAINTSPLASH_OFFSET(Class_0217AD38, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0217AD38, field_0x19, 0x19);
PAINTSPLASH_OFFSET(Class_0217AD38, field_0x254, 0x254);
