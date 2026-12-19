#pragma once
#include "paintsplash.h"

struct Class_023CA14C {
    u8 _pad0x0[0x224];
    be<u8> field_0x224;
    u8 _pad0x225[0x13FF];
    be<u32> field_0x1624;
};

PAINTSPLASH_OFFSET(Class_023CA14C, field_0x224, 0x224);
PAINTSPLASH_OFFSET(Class_023CA14C, field_0x1624, 0x1624);
