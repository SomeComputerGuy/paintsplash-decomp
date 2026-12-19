#pragma once
#include "paintsplash.h"

struct Class_022EACA0 {
    u8 _pad0x0[0xB60];
    be<u32> mFlags;
};

PAINTSPLASH_OFFSET(Class_022EACA0, mFlags, 0xB60);
