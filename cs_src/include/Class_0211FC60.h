#pragma once
#include "paintsplash.h"

struct Class_0211FC60 {
    u8 _pad0x0[0x18];
    be<u32> field_0x18;
    u8 _pad0x1C[0x1144];
    be<u32> field_0x1160;
    be<u32> field_0x1164;
};

PAINTSPLASH_OFFSET(Class_0211FC60, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_0211FC60, field_0x1160, 0x1160);
PAINTSPLASH_OFFSET(Class_0211FC60, field_0x1164, 0x1164);
