#pragma once
#include "paintsplash.h"

struct Class_02349E40 {
    u8 _pad0x0[0x14];
    be<u32> mLimit0x14;
    be<u32> mCurrent0x18;
};

PAINTSPLASH_OFFSET(Class_02349E40, mLimit0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02349E40, mCurrent0x18, 0x18);
