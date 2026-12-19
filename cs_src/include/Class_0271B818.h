#pragma once
#include "paintsplash.h"

struct Class_0271B818 {
    u8 _pad0x0[0x30];
    be<u32> field_0x30;
    be<u32> field_0x34;
    be<u32> field_0x38;
    u8 _pad0x3C[0x20];
    be<u32> field_0x5C;
};

PAINTSPLASH_OFFSET(Class_0271B818, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_0271B818, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_0271B818, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_0271B818, field_0x5C, 0x5C);
