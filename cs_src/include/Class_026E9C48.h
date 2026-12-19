#pragma once
#include "paintsplash.h"

struct Class_026E9C48 {
    u8 _pad0x0[0x380];
    be<u16> mDirty;
};

PAINTSPLASH_OFFSET(Class_026E9C48, mDirty, 0x380);
