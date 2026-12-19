#pragma once
#include "paintsplash.h"

struct Class_022BBCB4 {
    u8 _pad0x0[0x7849];
    be<u8> field_0x7849;
    u8 _pad0x784A[0x2];
    be<u32> field_0x784C;
    u8 _pad0x7850[0x101];
    be<u8> field_0x7951;
    u8 _pad0x7952[0x1];
    be<u8> field_0x7953;
};

PAINTSPLASH_OFFSET(Class_022BBCB4, field_0x7849, 0x7849);
PAINTSPLASH_OFFSET(Class_022BBCB4, field_0x784C, 0x784C);
PAINTSPLASH_OFFSET(Class_022BBCB4, field_0x7951, 0x7951);
PAINTSPLASH_OFFSET(Class_022BBCB4, field_0x7953, 0x7953);
