#pragma once
#include "paintsplash.h"

struct Class_025DADC0 {
    u8 _pad0x0[0x60];
    be<u32> field_0x60;
    u8 _pad0x64[0x15];
    be<u8> field_0x79;
};

PAINTSPLASH_OFFSET(Class_025DADC0, field_0x60, 0x60);
PAINTSPLASH_OFFSET(Class_025DADC0, field_0x79, 0x79);
