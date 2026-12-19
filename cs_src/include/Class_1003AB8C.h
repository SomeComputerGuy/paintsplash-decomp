#pragma once
#include "paintsplash.h"

struct Class_1003AB8C {
    u8 _pad0x0[0x14];
    be<u8> mPending0x14;
    u8 _pad0x15[0x3];
    be<u32> mBufferIndex0x18;
    be<u32> mVtable0x1C;
    be<u32> mBufferBase0x20;
    u8 _pad0x24[0x20];
    be<u32> mBufferStride0x44;
};

PAINTSPLASH_OFFSET(Class_1003AB8C, mPending0x14, 0x14);
PAINTSPLASH_OFFSET(Class_1003AB8C, mBufferIndex0x18, 0x18);
PAINTSPLASH_OFFSET(Class_1003AB8C, mVtable0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_1003AB8C, mBufferBase0x20, 0x20);
PAINTSPLASH_OFFSET(Class_1003AB8C, mBufferStride0x44, 0x44);
