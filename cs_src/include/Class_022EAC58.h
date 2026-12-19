#pragma once
#include "paintsplash.h"

struct Class_022EAC58 {
    u8 _pad0x0[0xB60];
    be<u32> mFlags;
};

PAINTSPLASH_OFFSET(Class_022EAC58, mFlags, 0xB60);
