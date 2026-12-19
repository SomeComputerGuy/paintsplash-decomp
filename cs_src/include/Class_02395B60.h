#pragma once
#include "paintsplash.h"

struct Class_02395B60 {
    u8 _pad0x0[0x30];
    be<u32> mCurrent;
    be<u8> field_0x34;
};

PAINTSPLASH_OFFSET(Class_02395B60, mCurrent, 0x30);
PAINTSPLASH_OFFSET(Class_02395B60, field_0x34, 0x34);
