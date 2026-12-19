#pragma once
#include "paintsplash.h"

struct Class_023075A8 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    be<f32> mMeter0x10;
    be<u32> field_0x14;
    u8 _pad0x18[0x4];
    be<u32> field_0x1C;
    be<u8> mFinished0x20;
};

PAINTSPLASH_OFFSET(Class_023075A8, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_023075A8, mMeter0x10, 0x10);
PAINTSPLASH_OFFSET(Class_023075A8, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_023075A8, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_023075A8, mFinished0x20, 0x20);
