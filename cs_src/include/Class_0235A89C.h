#pragma once
#include "paintsplash.h"

struct Class_0235A89C {
    u8 _pad0x0[0xF8];
    be<u32> mBuffer0235A844;
    be<u32> mSize0235A844;
    be<u32> field_0x100;
    be<u32> field_0x104;
};

PAINTSPLASH_OFFSET(Class_0235A89C, mBuffer0235A844, 0xF8);
PAINTSPLASH_OFFSET(Class_0235A89C, mSize0235A844, 0xFC);
PAINTSPLASH_OFFSET(Class_0235A89C, field_0x100, 0x100);
PAINTSPLASH_OFFSET(Class_0235A89C, field_0x104, 0x104);
