#pragma once
#include "paintsplash.h"

struct Class_0226610C {
    u8 _pad0x0[0x4EC];
    be<u32> mFlags0x4EC;
    u8 _pad0x4F0[0x484];
    be<u32> field_0x974;
};

PAINTSPLASH_OFFSET(Class_0226610C, mFlags0x4EC, 0x4EC);
PAINTSPLASH_OFFSET(Class_0226610C, field_0x974, 0x974);
