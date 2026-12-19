#pragma once
#include "paintsplash.h"

struct Class_0235E2CC {
    u8 _pad0x0[0x80];
    be<u32> field_0x80;
    u8 _pad0x84[0xC];
    be<u32> field_0x90;
    be<u32> mMatrix0x94;
};

PAINTSPLASH_OFFSET(Class_0235E2CC, field_0x80, 0x80);
PAINTSPLASH_OFFSET(Class_0235E2CC, field_0x90, 0x90);
PAINTSPLASH_OFFSET(Class_0235E2CC, mMatrix0x94, 0x94);
