#pragma once
#include "paintsplash.h"

struct Class_022594CC {
    be<u32> mCount0x00;
    be<u32> field_0x4;
    be<u32> mState0x08;
    u8 _pad0xC[0x4C];
    be<f32> field_0x58;
    u8 _pad0x5C[0x8];
    be<u32> field_0x64;
};

PAINTSPLASH_OFFSET(Class_022594CC, mCount0x00, 0x0);
PAINTSPLASH_OFFSET(Class_022594CC, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_022594CC, mState0x08, 0x8);
PAINTSPLASH_OFFSET(Class_022594CC, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_022594CC, field_0x64, 0x64);
