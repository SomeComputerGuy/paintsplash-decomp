#pragma once
#include "paintsplash.h"

struct Class_023C0484 {
    be<u8> mByte;
    u8 _pad0x1[0x4];
    be<u8> mStart0x5;
    be<u8> mEnd0x6;
    be<u8> mShift0x7;
    be<u32> mMask0x8;
};

PAINTSPLASH_OFFSET(Class_023C0484, mByte, 0x0);
PAINTSPLASH_OFFSET(Class_023C0484, mStart0x5, 0x5);
PAINTSPLASH_OFFSET(Class_023C0484, mEnd0x6, 0x6);
PAINTSPLASH_OFFSET(Class_023C0484, mShift0x7, 0x7);
PAINTSPLASH_OFFSET(Class_023C0484, mMask0x8, 0x8);
