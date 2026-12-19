#pragma once
#include "paintsplash.h"

struct Class_021AEC7C {
    u8 _pad0x0[0x1E0];
    be<u32> field_0x1E0;
    u8 _pad0x1E4[0x3220];
    be<u32> field_0x3404;
    u8 _pad0x3408[0xC];
    be<u32> field_0x3414;
};

PAINTSPLASH_OFFSET(Class_021AEC7C, field_0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Class_021AEC7C, field_0x3404, 0x3404);
PAINTSPLASH_OFFSET(Class_021AEC7C, field_0x3414, 0x3414);
