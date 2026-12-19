#pragma once
#include "paintsplash.h"

struct Class_022BC680 {
    u8 _pad0x0[0x7849];
    be<u8> field_0x7849;
    u8 _pad0x784A[0x2];
    be<u32> field_0x784C;
    u8 _pad0x7850[0x102];
    be<u8> field_0x7952;
    u8 _pad0x7953[0x1];
    be<u8> field_0x7954;
};

PAINTSPLASH_OFFSET(Class_022BC680, field_0x7849, 0x7849);
PAINTSPLASH_OFFSET(Class_022BC680, field_0x784C, 0x784C);
PAINTSPLASH_OFFSET(Class_022BC680, field_0x7952, 0x7952);
PAINTSPLASH_OFFSET(Class_022BC680, field_0x7954, 0x7954);
