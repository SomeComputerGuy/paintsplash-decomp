#pragma once
#include "paintsplash.h"

struct Class_0215000C {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    be<u8> field_0x2;
    u8 _pad0x3[0x1];
    be<u32> field_0x4;
    u8 _pad0x8[0x2F9];
    be<u8> field_0x301;
};

PAINTSPLASH_OFFSET(Class_0215000C, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0215000C, field_0x2, 0x2);
PAINTSPLASH_OFFSET(Class_0215000C, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0215000C, field_0x301, 0x301);
