#pragma once
#include "paintsplash.h"

struct Class_022EB1B4 {
    u8 _pad0x0[0xBC];
    be<u32> field_0xBC;
    u8 _pad0xC0[0xC];
    be<u32> field_0xCC;
};

PAINTSPLASH_OFFSET(Class_022EB1B4, field_0xBC, 0xBC);
PAINTSPLASH_OFFSET(Class_022EB1B4, field_0xCC, 0xCC);
