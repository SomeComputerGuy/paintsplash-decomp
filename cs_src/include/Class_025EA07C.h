#pragma once
#include "paintsplash.h"

struct Class_025EA07C {
    be<u32> field_0x0;
    be<u8> mActive0x04;
    u8 _pad0x5[0x3];
    be<u32> mState0x08;
    u8 _pad0xC[0x4];
    be<u32> mCount0x10;
};

PAINTSPLASH_OFFSET(Class_025EA07C, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_025EA07C, mActive0x04, 0x4);
PAINTSPLASH_OFFSET(Class_025EA07C, mState0x08, 0x8);
PAINTSPLASH_OFFSET(Class_025EA07C, mCount0x10, 0x10);
