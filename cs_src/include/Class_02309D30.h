#pragma once
#include "paintsplash.h"

struct Class_02309D30 {
    u8 _pad0x0[0xC];
    be<u32> mState0xC;
    be<f32> field_0x10;
};

PAINTSPLASH_OFFSET(Class_02309D30, mState0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02309D30, field_0x10, 0x10);
