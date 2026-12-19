#pragma once
#include "paintsplash.h"

struct Class_021455BC {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x1EA];
    be<u32> mTarget0x1EC;
    be<u32> mLimit0x1F0;
};

PAINTSPLASH_OFFSET(Class_021455BC, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_021455BC, mTarget0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Class_021455BC, mLimit0x1F0, 0x1F0);
