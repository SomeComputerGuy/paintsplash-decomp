#pragma once
#include "paintsplash.h"

struct Class_020A5AEC {
    u8 _pad0x0[0x18];
    be<u32> mCachedCount0x18;
    u8 _pad0x1C[0x8];
    be<u32> mTotalCount0x24;
};

PAINTSPLASH_OFFSET(Class_020A5AEC, mCachedCount0x18, 0x18);
PAINTSPLASH_OFFSET(Class_020A5AEC, mTotalCount0x24, 0x24);
