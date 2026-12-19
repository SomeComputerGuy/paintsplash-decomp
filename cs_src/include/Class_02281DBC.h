#pragma once
#include "paintsplash.h"

struct Class_02281DBC {
    u8 _pad0x0[0x974];
    be<u32> field_0x974;
    u8 _pad0x978[0x324];
    be<u32> field_0xC9C;
};

PAINTSPLASH_OFFSET(Class_02281DBC, field_0x974, 0x974);
PAINTSPLASH_OFFSET(Class_02281DBC, field_0xC9C, 0xC9C);
