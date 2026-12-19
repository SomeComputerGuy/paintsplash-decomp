#pragma once
#include "paintsplash.h"

struct Class_0214DD24 {
    u8 _pad0x0[0x1];
    be<u8> mFlags0x1;
    u8 _pad0x2[0x11E];
    be<u32> field_0x120;
    u8 _pad0x124[0x1C8];
    be<u32> field_0x2EC;
};

PAINTSPLASH_OFFSET(Class_0214DD24, mFlags0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0214DD24, field_0x120, 0x120);
PAINTSPLASH_OFFSET(Class_0214DD24, field_0x2EC, 0x2EC);
