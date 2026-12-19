#pragma once
#include "paintsplash.h"

struct Class_02265F6C {
    u8 _pad0x0[0x4EC];
    be<u32> field_0x4EC;
    u8 _pad0x4F0[0x3B0];
    be<u32> field_0x8A0;
};

PAINTSPLASH_OFFSET(Class_02265F6C, field_0x4EC, 0x4EC);
PAINTSPLASH_OFFSET(Class_02265F6C, field_0x8A0, 0x8A0);
