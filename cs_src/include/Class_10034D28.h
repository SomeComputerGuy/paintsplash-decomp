#pragma once
#include "paintsplash.h"

struct Class_10034D28 {
    u8 _pad0x0[0x14];
    be<u8> mActive0x14;
    u8 _pad0x15[0x3];
    be<u32> mIndex0x18;
    be<u32> mVtable0x1C;
    be<u32> mBase0x20;
    be<u32> field_0x24;
    be<u32> mStride0x28;
};

PAINTSPLASH_OFFSET(Class_10034D28, mActive0x14, 0x14);
PAINTSPLASH_OFFSET(Class_10034D28, mIndex0x18, 0x18);
PAINTSPLASH_OFFSET(Class_10034D28, mVtable0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_10034D28, mBase0x20, 0x20);
PAINTSPLASH_OFFSET(Class_10034D28, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_10034D28, mStride0x28, 0x28);
