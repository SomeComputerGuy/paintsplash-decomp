#pragma once
#include "paintsplash.h"

struct Class_025DA3F8 {
    u8 _pad0x0[0x30];
    be<u32> field_0x30;
    u8 _pad0x34[0x49];
    be<u8> field_0x7D;
    u8 _pad0x7E[0x1];
    be<u8> field_0x7F;
    be<u8> field_0x80;
};

PAINTSPLASH_OFFSET(Class_025DA3F8, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_025DA3F8, field_0x7D, 0x7D);
PAINTSPLASH_OFFSET(Class_025DA3F8, field_0x7F, 0x7F);
PAINTSPLASH_OFFSET(Class_025DA3F8, field_0x80, 0x80);
