#pragma once
#include "paintsplash.h"

struct Class_025B8D4C {
    u8 _pad0x0[0x738];
    be<u32> mIndex0x738;
    be<u32> mMode0x73C;
};

PAINTSPLASH_OFFSET(Class_025B8D4C, mIndex0x738, 0x738);
PAINTSPLASH_OFFSET(Class_025B8D4C, mMode0x73C, 0x73C);
