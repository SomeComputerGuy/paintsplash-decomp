#pragma once
#include "paintsplash.h"

struct Class_026DC16C {
    be<u32> mCallback;
    be<u32> mCallbackContext;
    be<u32> mHandle0x8;
    be<u32> field_0xC;
    be<u32> field_0x10;
    u8 _pad0x14[0x2D3];
    be<u8> mLinked;
    u8 _pad0x2E8[0x8];
    be<u32> mStatus;
};

PAINTSPLASH_OFFSET(Class_026DC16C, mCallback, 0x0);
PAINTSPLASH_OFFSET(Class_026DC16C, mCallbackContext, 0x4);
PAINTSPLASH_OFFSET(Class_026DC16C, mHandle0x8, 0x8);
PAINTSPLASH_OFFSET(Class_026DC16C, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_026DC16C, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_026DC16C, mLinked, 0x2E7);
PAINTSPLASH_OFFSET(Class_026DC16C, mStatus, 0x2F0);
