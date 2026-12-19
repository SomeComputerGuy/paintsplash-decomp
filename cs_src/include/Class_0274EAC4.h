#pragma once
#include "paintsplash.h"

struct Class_0274EAC4 {
    u8 _pad0x0[0xC];
    be<u32> mBegin;
    be<u32> field_0x10;
    be<u32> mSignature;
    u8 _pad0x18[0x10];
    be<u32> mHead;
    be<u32> field_0x2C;
    be<u32> mCheckpoint;
};

PAINTSPLASH_OFFSET(Class_0274EAC4, mBegin, 0xC);
PAINTSPLASH_OFFSET(Class_0274EAC4, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_0274EAC4, mSignature, 0x14);
PAINTSPLASH_OFFSET(Class_0274EAC4, mHead, 0x28);
PAINTSPLASH_OFFSET(Class_0274EAC4, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_0274EAC4, mCheckpoint, 0x30);
